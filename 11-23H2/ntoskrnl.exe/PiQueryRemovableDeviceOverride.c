/*
 * XREFs of PiQueryRemovableDeviceOverride
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipFindDeviceOverrideEntry
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceLocationStrings
 *     PnpOpenFirstMatchingSubKey
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PiQueryRemovableDeviceOverride(__int64 a1, _WORD *a2, _WORD *a3, bool *a4)
{
  unsigned int v4; // r12d
  _WORD *Pool2; // r14
  bool *v6; // r13
  int DeviceRegProp; // ebx
  char v11; // al
  const wchar_t *v12; // r9
  __int64 v13; // rdx
  char v14; // cl
  char v15; // r8
  unsigned int DeviceOverrideEntry; // eax
  const wchar_t *v17; // rdx
  __int64 v18; // rcx
  int *v19; // r13
  int v20; // edi
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  char v25; // al
  __int64 v27; // r8
  __int64 v28; // r9
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v34[2]; // [rsp+78h] [rbp-88h]
  unsigned int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v40[2]; // [rsp+A8h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  bool *v42; // [rsp+E0h] [rbp-20h]
  char KeyValueInformation[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v44; // [rsp+ECh] [rbp-14h]
  int v45; // [rsp+F0h] [rbp-10h]
  unsigned int v46; // [rsp+F4h] [rbp-Ch]

  Handle = 0LL;
  v4 = 0;
  ResultLength = 0;
  Pool2 = 0LL;
  P = 0LL;
  v36 = 0;
  v6 = a4;
  LODWORD(NumberOfBytes) = 0;
  v32 = 0;
  v42 = a4;
  DeviceRegProp = -1073741772;
  v35 = 0;
  ValueName = 0LL;
  if ( !PnpDeviceOverrideHashList )
  {
    return (unsigned int)DeviceRegProp;
  }
  v11 = *(_BYTE *)(a1 + 680);
  v12 = L"ChildLocationPaths";
  v13 = 3221225524LL;
  v14 = v11;
  v33 = 0LL;
  *(_OWORD *)v34 = 0LL;
  if ( (v11 & 1) == 0 )
  {
    LODWORD(v33) = 2490404;
    v15 = v11;
    *((_QWORD *)&v33 + 1) = L"ChildLocationPaths";
    if ( a2 )
    {
      DeviceOverrideEntry = PipFindDeviceOverrideEntry(a2, 3221225524LL, (__int64)&v33, (__int64)L"ChildLocationPaths");
      v14 = *(_BYTE *)(a1 + 680);
      v13 = DeviceOverrideEntry;
      v15 = v14;
    }
    v11 = v15;
    if ( (int)v13 >= 0 )
    {
      goto LABEL_37;
    }
    if ( a3 )
    {
      LODWORD(v13) = PipFindDeviceOverrideEntry(a3, v13, (__int64)&v33, (__int64)v12);
      v11 = *(_BYTE *)(a1 + 680);
      v14 = v11;
    }
    if ( (int)v13 >= 0 )
    {
LABEL_37:
      ZwClose(v34[0]);
      *(_BYTE *)(a1 + 680) |= 4u;
      v11 = *(_BYTE *)(a1 + 680);
      v14 = v11;
    }
  }
  if ( (v11 & 1) == 0 || (v11 & 2) != 0 )
  {
    LODWORD(v33) = 1835034;
    v17 = L"LocationPaths";
    *((_QWORD *)&v33 + 1) = L"LocationPaths";
    if ( a2 )
    {
      DeviceRegProp = PipFindDeviceOverrideEntry(a2, (__int64)L"LocationPaths", (__int64)&v33, (__int64)v12);
      v11 = *(_BYTE *)(a1 + 680);
      v14 = v11;
    }
    if ( DeviceRegProp >= 0 )
    {
      goto LABEL_40;
    }
    if ( a3 )
    {
      DeviceRegProp = PipFindDeviceOverrideEntry(a3, (__int64)v17, (__int64)&v33, (__int64)v12);
      v11 = *(_BYTE *)(a1 + 680);
      v14 = v11;
    }
    if ( DeviceRegProp >= 0 )
    {
LABEL_40:
      v11 = v14 | 2;
    }
  }
  *(_BYTE *)(a1 + 680) = v11 | 1;
  if ( DeviceRegProp >= 0 )
  {
    goto LABEL_47;
  }
  v18 = *(_QWORD *)(a1 + 16);
  if ( (*(_BYTE *)(v18 + 680) & 5) == 1 )
  {
    return (unsigned int)DeviceRegProp;
  }
  LODWORD(v33) = 2490404;
  *((_QWORD *)&v33 + 1) = L"ChildLocationPaths";
  DeviceRegProp = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(v18 + 32), (__int64)&Handle, 131097);
  if ( DeviceRegProp < 0 )
  {
    return (unsigned int)DeviceRegProp;
  }
  v40[0] = 2;
  v19 = v40;
  v20 = 256;
  v40[1] = 3;
  LODWORD(NumberOfBytes) = 256;
  v21 = 256;
  do
  {
    if ( !Pool2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'nipP');
      if ( !Pool2 )
      {
        v21 = NumberOfBytes;
        DeviceRegProp = -1073741670;
        v20 = NumberOfBytes;
        goto LABEL_28;
      }
      v20 = NumberOfBytes;
    }
    DeviceRegProp = CmGetDeviceRegProp(
                      *(size_t *)&PiPnpRtlCtx,
                      *(const wchar_t **)(*(_QWORD *)(a1 + 16) + 48LL),
                      Handle,
                      *v19,
                      &v32,
                      Pool2,
                      &NumberOfBytes,
                      0);
    if ( DeviceRegProp == -1073741789 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nipP');
      v21 = NumberOfBytes;
      v20 = NumberOfBytes;
      if ( !Pool2 )
      {
        DeviceRegProp = -1073741670;
      }
    }
    else
    {
      v21 = v20;
      if ( DeviceRegProp >= 0 )
      {
        if ( v32 != 7 )
        {
          DeviceRegProp = -1073741823;
          LODWORD(NumberOfBytes) = v20;
          goto LABEL_28;
        }
        DeviceRegProp = PipFindDeviceOverrideEntry(Pool2, v22, (__int64)&v33, v23);
        v21 = v20;
      }
      LODWORD(NumberOfBytes) = v21;
      v20 = v21;
      if ( DeviceRegProp >= 0 )
      {
        break;
      }
    }
LABEL_28:
    ++v4;
    ++v19;
  }
  while ( v4 < 2 );
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  ZwClose(Handle);
  v24 = *(_QWORD *)(a1 + 16);
  v25 = *(_BYTE *)(v24 + 680);
  if ( (v25 & 1) == 0 )
  {
    if ( DeviceRegProp >= 0 )
    {
      *(_BYTE *)(v24 + 680) = v25 | 4;
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 16) + 680LL) |= 1u;
  }
  if ( DeviceRegProp >= 0 )
  {
    v4 = v35;
    v6 = v42;
LABEL_47:
    KeyHandle = 0LL;
    if ( LODWORD(v34[1]) != 1 )
    {
      goto LABEL_51;
    }
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = v34[0];
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &ValueName;
    *(_DWORD *)&ValueName.Length = 262146;
    ValueName.Buffer = (wchar_t *)L"*";
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    DeviceRegProp = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( DeviceRegProp < 0 )
    {
LABEL_51:
      DeviceRegProp = PnpGetDeviceLocationStrings(a1, &P, &v36);
      if ( DeviceRegProp < 0
        || (DeviceRegProp = PnpOpenFirstMatchingSubKey((PCWSTR)P, v34[0], v27, v28, &KeyHandle),
            ExFreePoolWithTag(P, 0),
            DeviceRegProp < 0) )
      {
        if ( LODWORD(v34[1]) > 1 )
        {
          memset(&ObjectAttributes.Attributes + 1, 0, 20);
          KeyHandle = 0LL;
          ObjectAttributes.RootDirectory = v34[0];
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          ObjectAttributes.ObjectName = &ValueName;
          *(_DWORD *)&ValueName.Length = 262146;
          ValueName.Buffer = (wchar_t *)L"*";
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          DeviceRegProp = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        }
      }
    }
    ZwClose(v34[0]);
    if ( DeviceRegProp >= 0 )
    {
      *(_DWORD *)&ValueName.Length = 1310738;
      ValueName.Buffer = L"Removable";
      DeviceRegProp = ZwQueryValueKey(
                        KeyHandle,
                        &ValueName,
                        KeyValuePartialInformation,
                        KeyValueInformation,
                        0x14u,
                        &ResultLength);
      if ( DeviceRegProp >= 0 )
      {
        if ( v44 == 4 && v45 == 4 )
        {
          v4 = v46;
        }
        else
        {
          DeviceRegProp = -1073741823;
        }
      }
      ZwClose(KeyHandle);
      *v6 = v4 != 0;
    }
  }
  return (unsigned int)DeviceRegProp;
}
