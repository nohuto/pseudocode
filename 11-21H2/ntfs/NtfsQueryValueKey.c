/*
 * XREFs of NtfsQueryValueKey @ 0x1C01B11C4
 * Callers:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C01AF0A0 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsWatchForDeveloperModePresence @ 0x1C01AF1E0 (NtfsWatchForDeveloperModePresence.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01B114C (NtfsQueryValueKeyWithFallBack.c)
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsQueryValueKey(_UNICODE_STRING *a1, _UNICODE_STRING *a2, ULONG *a3, PVOID *a4, _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  int v12; // ebx
  PVOID PoolWithTag; // rbx
  unsigned int v14; // r8d
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = 576;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != -1073741789 && v11 != -2147483643 )
          break;
        if ( Length != *a3 )
          break;
        Length = ResultLength;
        if ( ResultLength > 0x40000 )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707232;
          goto LABEL_22;
        }
        PoolWithTag = ExAllocatePoolWithTag(PoolType, ResultLength, 0x6B72744Eu);
        if ( !PoolWithTag )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707248;
LABEL_22:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v14);
          break;
        }
        if ( *i )
          ExFreePoolWithTag(*a4, 0);
        *a4 = PoolWithTag;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x1A0D15u);
      }
      return v12;
    }
    else
    {
      ZwClose(KeyHandle);
      return 0;
    }
  }
  return result;
}
