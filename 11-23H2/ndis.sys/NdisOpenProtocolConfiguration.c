/*
 * XREFs of NdisOpenProtocolConfiguration
 * Callers:
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisReadMiniportMediaSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisOpenConfigurationEx
 * Callees:
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Z
 */

int __fastcall NdisOpenProtocolConfiguration(NTSTATUS *a1, _QWORD *a2, UNICODE_STRING *a3)
{
  __int64 MaximumLength; // rbx
  char *Pool2; // rax
  char *v8; // rdi
  NTSTATUS v9; // eax
  unsigned int *v10; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+30h] BYREF

  v12[0] = 6815846LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  v12[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services";
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x2Au,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      &a3->Length);
  }
  MaximumLength = a3->MaximumLength;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, MaximumLength + 178, 'cpDN');
  v8 = Pool2;
  if ( Pool2 )
  {
    *a1 = 0;
    memset(Pool2, 0, MaximumLength + 178);
    memmove(v8 + 176, a3->Buffer, a3->Length);
    *((_QWORD *)v8 + 2) = v8 + 40;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_WORD *)v8 + 20) = 266;
    *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL) = 40;
    *(_DWORD *)(*((_QWORD *)v8 + 2) + 16LL) |= 2u;
    *((_QWORD *)v8 + 8) = ndisSaveParameters;
    *((_DWORD *)v8 + 18) = 20;
    *((_DWORD *)v8 + 24) = 0;
    *((_QWORD *)v8 + 15) = 0LL;
    *((_DWORD *)v8 + 32) = 0;
    *((_QWORD *)v8 + 17) = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    *a1 = v9;
    if ( v9 >= 0 )
    {
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.ObjectName = a3;
      if ( ZwOpenKey((PHANDLE)v8 + 4, 0xBu, &ObjectAttributes) < 0 )
      {
        *((_QWORD *)v8 + 4) = 0LL;
      }
      *a2 = v8;
      *a1 = 0;
    }
  }
  else
  {
    *a1 = STATUS_INSUFFICIENT_RESOURCES;
    *a2 = 0LL;
  }
  if ( *a1 < 0 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = WPP_RECORDER_SF_(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     0xDu,
                     0x2Bu,
                     (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids);
  }
  return (int)v10;
}
