/*
 * XREFs of InitTimerCoalescing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SetTimerCoalescingTolerance
 */

int InitTimerCoalescing()
{
  int v0; // ebx
  int result; // eax
  __int64 v2; // r8
  int v3; // ecx
  char *i; // rax
  int v5; // ecx
  char *j; // rax
  int v7; // ecx
  char *k; // rax
  int v9; // ecx
  __int128 *m; // rax
  __int128 *n; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-69h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-49h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp-19h] BYREF
  int v17; // [rsp+84h] [rbp-15h]
  int v18; // [rsp+88h] [rbp-11h]
  int v19; // [rsp+8Ch] [rbp-Dh]
  char v20; // [rsp+90h] [rbp-9h] BYREF
  __int128 v21; // [rsp+9Ch] [rbp+3h] BYREF
  char v22; // [rsp+ACh] [rbp+13h] BYREF
  __int128 v23; // [rsp+BCh] [rbp+23h] BYREF
  char v24; // [rsp+CCh] [rbp+33h] BYREF

  v0 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\software\\microsoft\\Windows NT\\CurrentVersion\\Windows");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"TimerCoalescing");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x60u,
           &ResultLength) >= 0
      && v17 == 3
      && v18 == 80
      && !v19 )
    {
      v3 = 0;
      for ( i = &v20; !*(_DWORD *)i; i += 4 )
      {
        if ( (unsigned int)++v3 >= 3 )
        {
          v5 = 0;
          for ( j = &v22; !*(_DWORD *)j; j += 4 )
          {
            if ( (unsigned int)++v5 >= 4 )
            {
              v7 = 0;
              for ( k = &v24; !*(_DWORD *)k; k += 4 )
              {
                if ( (unsigned int)++v7 >= 4 )
                {
                  v9 = 0;
                  for ( m = &v21; *(_DWORD *)m <= 0x7FFFFFF5u; m = (__int128 *)((char *)m + 4) )
                  {
                    if ( (unsigned int)++v9 >= 4 )
                    {
                      for ( n = &v23; *(_DWORD *)n <= 0x7FFFFFF5u; n = (__int128 *)((char *)n + 4) )
                      {
                        if ( (unsigned int)++v0 >= 4 )
                        {
                          xmmword_1C03601B8 = v21;
                          *(_OWORD *)&gTimerCoalescingSpec = v23;
                          SetTimerCoalescingTolerance(0LL, 2147483637LL, v2);
                          return ZwClose(KeyHandle);
                        }
                      }
                      return ZwClose(KeyHandle);
                    }
                  }
                  return ZwClose(KeyHandle);
                }
              }
              return ZwClose(KeyHandle);
            }
          }
          return ZwClose(KeyHandle);
        }
      }
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
