/*
 * XREFs of RaidUnitRegisterInterfaces
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     PortGetDeviceType
 *     PortMapBuildLunEntry
 *     PortRegistryCreateKeyEx
 *     RaidUnitAddAclToVmDevices
 */

__int64 __fastcall RaidUnitRegisterInterfaces(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  __int64 result; // rax
  __int64 v5; // rdx
  NTSTATUS v6; // ebx
  __int64 v7; // r10
  __int64 v8; // r8
  wchar_t *v9; // rcx
  ULONG v10; // r8d
  wchar_t *v11; // r10
  wchar_t *v12; // r11
  __int64 v13; // rax
  _BYTE *v14; // rax
  _DEVICE_OBJECT *v15; // rcx
  UNICODE_STRING *v16; // rsi
  GUID *v17; // rdx
  void *v18; // [rsp+40h] [rbp-28h]
  unsigned __int8 v19; // [rsp+72h] [rbp+Ah]
  HANDLE Handle; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1872);
  Handle = 0LL;
  if ( (v1 & 0x20) != 0 )
  {
    v16 = (UNICODE_STRING *)(a1 + 3448);
    v15 = *(_DEVICE_OBJECT **)(a1 + 8);
    v17 = &GUID_DEVINTERFACE_ZNSDISK;
LABEL_19:
    v6 = IoRegisterDeviceInterface(v15, v17, 0LL, v16);
    if ( v6 >= 0 )
    {
      v6 = IoSetDeviceInterfaceState(v16, 1u);
      if ( v6 < 0 )
      {
        RtlFreeUnicodeString(v16);
      }
    }
    return (unsigned int)v6;
  }
  v3 = *(_DWORD *)(a1 + 96);
  v19 = BYTE2(v3);
  result = PortRegistryCreateKeyEx(
             *(void **)(*(_QWORD *)(a1 + 24) + 8LL * (unsigned __int8)v3 + 2016),
             1u,
             &Handle,
             L"Target Id %d",
             BYTE1(v3));
  v6 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    v8 = (*(unsigned __int8 *)(v7 + 3) | (*(unsigned __int8 *)(v7 + 2) << 8)) + 4;
    if ( (unsigned int)v8 > 0xFFFF )
    {
      v8 = 0xFFFFLL;
    }
  }
  else
  {
    v8 = 0LL;
  }
  v9 = (wchar_t *)PortGetDeviceType(**(_BYTE **)(a1 + 104) & 0x1F, v5, v8)[2];
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v9[v13] );
  PortMapBuildLunEntry(Handle, v19, v12, (wchar_t **)(a1 + 112), v11, v10, v9, v13, v18);
  ZwClose(Handle);
  if ( (*(_DWORD *)(a1 + 1872) & 1) != 0 )
  {
    v6 = RaidUnitAddAclToVmDevices(a1);
    if ( v6 >= 0 )
    {
      v6 = IoRegisterDeviceInterface(
             *(PDEVICE_OBJECT *)(a1 + 8),
             &GUID_DEVINTERFACE_VMLUN,
             0LL,
             (PUNICODE_STRING)(a1 + 1880));
    }
  }
  v14 = *(_BYTE **)(a1 + 104);
  if ( v14 && (*v14 & 0x1F) == 0xD )
  {
    v15 = *(_DEVICE_OBJECT **)(a1 + 8);
    v16 = (UNICODE_STRING *)(a1 + 2000);
    v17 = &GUID_DEVINTERFACE_SES;
    goto LABEL_19;
  }
  return (unsigned int)v6;
}
