/*
 * XREFs of RegUnLoadKeyA @ 0x18013B0A0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegUnLoadKeyA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v4; // ebx
  USHORT Length; // ax
  unsigned __int64 v6; // rdi
  NTSTATUS v7; // eax
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+38h] [rbp-50h] BYREF
  HKEY v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF
  HKEY v12; // [rsp+A8h] [rbp+20h] BYREF

  v10 = 0LL;
  Destination = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, &v10, &v12, (LPWCH *)&v11);
  if ( !v4 )
  {
    if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    {
      v4 = RtlNtStatusToDosError(-1073741801);
      goto LABEL_19;
    }
    Length = Destination.Length;
    if ( Destination.Length )
    {
      Length = Destination.Length + 2;
      Destination.Length += 2;
    }
    v6 = (unsigned __int64)v10;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      if ( IsBaseRegCloseKeyPresent() )
        v4 = BaseRegUnLoadKey(v6 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
      goto LABEL_18;
    }
    *(&KeyObjectAttributes.Length + 1) = 0;
    *(&KeyObjectAttributes.Attributes + 1) = 0;
    if ( v10 && (Length & 1) == 0 )
    {
      if ( !Length )
      {
LABEL_14:
        KeyObjectAttributes.Length = 48;
        KeyObjectAttributes.RootDirectory = v10;
        KeyObjectAttributes.Attributes = 64;
        KeyObjectAttributes.ObjectName = &Destination;
        *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtUnloadKey(&KeyObjectAttributes);
        v4 = RtlNtStatusToDosError(v7);
LABEL_18:
        RtlFreeUnicodeString(&Destination);
        goto LABEL_19;
      }
      if ( Destination.Buffer )
      {
        Destination.Length = Length - 2;
        goto LABEL_14;
      }
    }
    v4 = 87;
    goto LABEL_18;
  }
LABEL_19:
  CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
  return v4;
}
