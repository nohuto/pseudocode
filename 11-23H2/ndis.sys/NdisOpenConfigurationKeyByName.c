/*
 * XREFs of NdisOpenConfigurationKeyByName
 * Callers:
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidPostIovNicSwitchParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     NdisOpenConfigurationKeyByIndex
 * Callees:
 *     memmove
 *     ndisOpenProtocolSubkey
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisOpenConfigurationKeyByName(
        PNDIS_STATUS Status,
        NDIS_HANDLE ConfigurationHandle,
        PNDIS_STRING SubKeyName,
        PNDIS_HANDLE SubKeyHandle)
{
  HANDLE *v8; // rdi
  int v9; // eax
  char *Pool2; // rax
  char *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  void *v14; // rax
  NTSTATUS v15; // eax
  void *v16; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-48h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v8 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x18u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle,
      *(_QWORD *)&ObjectAttributes.Length,
      ObjectAttributes.RootDirectory,
      ObjectAttributes.ObjectName,
      *(_QWORD *)&ObjectAttributes.Attributes,
      ObjectAttributes.SecurityDescriptor,
      ObjectAttributes.SecurityQualityOfService);
  }
  if ( (*(_DWORD *)(*((_QWORD *)ConfigurationHandle + 2) + 16LL) & 2) == 0
    || *((_QWORD *)ConfigurationHandle + 4)
    || (v9 = ndisOpenProtocolSubkey((__int64)ConfigurationHandle), *Status = v9, v9 >= 0) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, SubKeyName->Length + 176LL, 'hcDN');
    v8 = (HANDLE *)Pool2;
    if ( Pool2 )
    {
      *Status = 0;
      v11 = Pool2 + 40;
      *((_QWORD *)Pool2 + 2) = Pool2 + 40;
      *((_WORD *)Pool2 + 20) = 266;
      *(_WORD *)(*((_QWORD *)Pool2 + 2) + 2LL) = 40;
      memmove(Pool2 + 176, SubKeyName->Buffer, SubKeyName->Length);
      *((_DWORD *)v11 + 14) = 0;
      *((_QWORD *)v11 + 10) = 0LL;
      *((_DWORD *)v11 + 22) = 0;
      *((_QWORD *)v11 + 12) = 0LL;
      *((_QWORD *)v11 + 3) = ndisSaveParameters;
      v12 = *((_QWORD *)ConfigurationHandle + 2);
      *((_DWORD *)v11 + 8) = 20;
      v13 = *(_QWORD *)(v12 + 8);
      v14 = (void *)*((_QWORD *)ConfigurationHandle + 4);
      *((_QWORD *)v11 + 1) = v13;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v14;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = SubKeyName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v15 = ZwOpenKey(v8 + 4, 0xBu, &ObjectAttributes);
      *Status = v15;
      if ( v15 >= 0 )
      {
        v16 = (void *)*((_QWORD *)ConfigurationHandle + 1);
        v8[3] = 0LL;
        v8[1] = v16;
        *SubKeyHandle = v8;
      }
    }
    else
    {
      *Status = -1073741670;
      *SubKeyHandle = 0LL;
    }
  }
  if ( *Status < 0 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x19u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
}
