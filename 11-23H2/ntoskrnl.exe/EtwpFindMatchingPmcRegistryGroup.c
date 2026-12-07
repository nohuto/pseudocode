/*
 * XREFs of EtwpFindMatchingPmcRegistryGroup
 * Callers:
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 * Callees:
 *     __security_check_cookie
 *     EtwpGetPmcCpuHierarchyRegistry
 *     memset
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwCreateKey
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

__int64 __fastcall EtwpFindMatchingPmcRegistryGroup(__int64 a1, int a2, __int64 a3, unsigned int a4, wchar_t *pszDest)
{
  size_t v6; // r12
  char v8; // di
  int v9; // esi
  NTSTATUS v10; // eax
  size_t v11; // rbx
  unsigned __int64 v12; // rcx
  ULONG ResultLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  _DWORD KeyInformation[136]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v19; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned int v20; // [rsp+2D0h] [rbp+1C8h]

  v6 = a4;
  KeyHandle = 0LL;
  memset(KeyInformation, 0, 0x218uLL);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ResultLength[0] = 0;
  ResultLength[1] = 0;
  v8 = 0;
  memset(DestinationString, 0, sizeof(DestinationString));
  RtlInitUnicodeString(
    (PUNICODE_STRING)&DestinationString[1],
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource");
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ZwCreateKey(DestinationString, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  v9 = -1;
  do
  {
    while ( 1 )
    {
      v10 = ZwEnumerateKey(DestinationString[0], ++v9, KeyBasicInformation, KeyInformation, 0x216u, &ResultLength[1]);
      if ( v10 < 0 )
      {
        break;
      }
      if ( KeyInformation[3] < 0xFFu )
      {
        *((_WORD *)&KeyInformation[4] + ((unsigned __int64)KeyInformation[3] >> 1)) = 0;
        v11 = v6;
        RtlStringCbPrintfW(
          pszDest,
          v6,
          L"%ws\\%ws",
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource",
          &KeyInformation[4]);
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], pszDest);
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
        {
          EtwpGetPmcCpuHierarchyRegistry((const WCHAR *)KeyHandle, ResultLength, (__int64)&v19);
          ZwClose(KeyHandle);
          if ( ResultLength[0] == a2 )
          {
            v12 = v19 - *(_QWORD *)a3;
            if ( v19 == *(_QWORD *)a3 )
            {
              v12 = v20 - (unsigned __int64)*(unsigned int *)(a3 + 8);
            }
            if ( !v12 )
            {
              v8 = 1;
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
  while ( v10 == STATUS_BUFFER_TOO_SMALL || v10 == STATUS_BUFFER_OVERFLOW );
  v11 = v6;
LABEL_13:
  ZwClose(DestinationString[0]);
  if ( v8 )
  {
    return 0LL;
  }
  memset(pszDest, 0, v11);
  return 3221225473LL;
}
