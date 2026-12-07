/*
 * XREFs of PiDevCfgConfigureDeviceLocation
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PpDevCfgProcessDeviceClass
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     IopReplaceSeperatorWithPound
 *     NtQueryKey
 *     PiDevCfgConfigureDeviceKeys
 *     PnpDuplicateUnicodeString
 *     PnpOpenFirstMatchingSubKey
 *     RtlFreeUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDeviceLocation(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  wchar_t *Buffer; // r15
  int CachedContextBaseKey; // ebx
  NTSTATUS v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // r14
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  __int128 v21; // [rsp+30h] [rbp-A9h] BYREF
  HANDLE v22; // [rsp+40h] [rbp-99h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-91h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-89h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-81h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+98h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-39h] BYREF
  void *v29; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-29h]
  _OWORD KeyInformation[2]; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-1h]

  v4 = 0;
  v30 = a1;
  v29 = 0LL;
  KeyHandle = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  Handle = 0LL;
  v32 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  ResultLength = 0;
  v21 = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !*(_QWORD *)(a2 + 64) )
  {
    goto LABEL_6;
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v29);
  if ( CachedContextBaseKey >= 0 )
  {
    LODWORD(v21) = 3145774;
    *((_QWORD *)&v21 + 1) = L"Control\\DeviceLocations";
    ObjectAttributes.RootDirectory = v29;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v21;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    CachedContextBaseKey = v11;
    if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_6;
    }
    if ( v11 < 0 )
    {
      goto LABEL_7;
    }
    CachedContextBaseKey = NtQueryKey(KeyHandle, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    if ( CachedContextBaseKey < 0 )
    {
      goto LABEL_7;
    }
    if ( !HIDWORD(KeyInformation[0]) )
    {
      goto LABEL_6;
    }
    CachedContextBaseKey = PnpOpenFirstMatchingSubKey(*(PCWSTR *)(a2 + 64), KeyHandle, v12, v13, &v23);
    if ( CachedContextBaseKey == -1073741772 )
    {
      *((_QWORD *)&v21 + 1) = L"*";
      ObjectAttributes.RootDirectory = KeyHandle;
      LODWORD(v21) = 262146;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v21;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      v23 = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      CachedContextBaseKey = ZwOpenKey(&v23, KEY_READ, &ObjectAttributes);
      if ( CachedContextBaseKey == -1073741772 )
      {
LABEL_6:
        CachedContextBaseKey = 0;
        goto LABEL_7;
      }
    }
    if ( CachedContextBaseKey >= 0 )
    {
      v14 = (_QWORD *)(a2 + 32);
      do
      {
        if ( *v14 )
        {
          if ( Buffer )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          if ( !PnpDuplicateUnicodeString((__int64)&UnicodeString, 16LL * v4 + a2 + 24) )
          {
            CachedContextBaseKey = -1073741670;
            goto LABEL_7;
          }
          v15 = IopReplaceSeperatorWithPound((__int64)&UnicodeString, (__int64)&UnicodeString);
          Buffer = UnicodeString.Buffer;
          if ( v15 >= 0 )
          {
            v20 = PnpOpenFirstMatchingSubKey(UnicodeString.Buffer, v23, v16, v17, &v22);
            CachedContextBaseKey = v20;
            if ( v20 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              CachedContextBaseKey = 0;
            }
            else if ( v20 < 0 )
            {
              goto LABEL_7;
            }
            if ( v22 )
            {
              goto LABEL_33;
            }
          }
          else
          {
            CachedContextBaseKey = 0;
          }
        }
        ++v4;
        v14 += 2;
      }
      while ( v4 < 2 );
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_7;
      }
LABEL_33:
      if ( v22 )
      {
        goto LABEL_36;
      }
      LODWORD(v21) = 262146;
      *((_QWORD *)&v21 + 1) = L"*";
      ObjectAttributes.RootDirectory = v23;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v21;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      v22 = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v18 = ZwOpenKey(&v22, KEY_READ, &ObjectAttributes);
      CachedContextBaseKey = v18;
      if ( v18 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_6;
      }
      if ( v18 >= 0 )
      {
LABEL_36:
        LODWORD(v21) = 1835034;
        *((_QWORD *)&v21 + 1) = L"Configuration";
        ObjectAttributes.RootDirectory = v22;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v21;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v19 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
        CachedContextBaseKey = v19;
        if ( v19 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_6;
        }
        if ( v19 >= 0 )
        {
          CachedContextBaseKey = PiDevCfgConfigureDeviceKeys(v30, a2, Handle, -1, a3, a4);
        }
      }
    }
  }
LABEL_7:
  RtlFreeUnicodeString(&UnicodeString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)CachedContextBaseKey;
}
