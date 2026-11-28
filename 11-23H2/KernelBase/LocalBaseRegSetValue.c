/*
 * XREFs of LocalBaseRegSetValue @ 0x18002C5D4
 * Callers:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x18017CEAC (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall LocalBaseRegSetValue(HANDLE KeyHandle, PUNICODE_STRING ValueName, ULONG a3, char *a4, ULONG a5)
{
  char *Data; // r14
  HANDLE v9; // r15
  HANDLE v10; // r12
  USHORT Length; // ax
  HANDLE v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG DataSize; // r13d
  NTSTATUS v16; // r14d
  NTSTATUS v17; // ecx
  NTSTATUS v19; // ebx
  int UserAndMachineClass; // eax
  void *v21; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-18h]
  void *v24; // [rsp+40h] [rbp-10h] BYREF
  void *v25; // [rsp+48h] [rbp-8h] BYREF
  char *v27; // [rsp+A8h] [rbp+58h]

  v27 = a4;
  Data = a4;
  P = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v24 = 0LL;
  v10 = 0LL;
  if ( !ValueName || (Length = ValueName->Length, (ValueName->Length & 1) != 0) || Length && !ValueName->Buffer )
  {
    if ( ValueName->Buffer )
      return 87;
    if ( ValueName->Length != 2 )
      return 87;
    Length = 2;
    if ( ValueName->MaximumLength )
      return 87;
  }
  KeyHandlea = KeyHandle;
  v12 = KeyHandle;
  if ( Length )
    ValueName->Length = Length - 2;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(0LL, 2LL) && (unsigned __int8)IsTermsrvDeleteKeyPresent(v14, v13) )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, a3, &P) >= 0 )
      {
        DataSize = *((_DWORD *)P + 2);
        Data = (char *)P + 12;
        v27 = (char *)P + 12;
      }
      else
      {
        P = 0LL;
        DataSize = a5;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, a3, Data, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v19 = NtSetValueKey(KeyHandle, ValueName, 0, a3, Data, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v17 = v19;
    }
    else
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &v24, &v25);
        if ( UserAndMachineClass < 0 )
        {
          v17 = UserAndMachineClass;
          return RtlNtStatusToDosError(v17);
        }
        v9 = v25;
        v10 = v24;
        if ( v25 )
        {
          if ( v24 )
            v12 = v25;
          KeyHandlea = v12;
        }
      }
      v16 = NtSetValueKey(v12, ValueName, 0, a3, Data, DataSize);
      if ( v9 && v10 )
      {
        v21 = v9;
        if ( v9 == KeyHandle )
          v21 = v10;
        NtClose(v21);
      }
      if ( (g_RegKrnGlobalState & 1) != 0 && v16 == -1073741790 && v12 == v10 && ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        if ( (int)CreateMultipartUserClassKey(KeyHandle) < 0 )
          return 5;
        v16 = NtSetValueKey(KeyHandlea, ValueName, 0, a3, v27, DataSize);
        NtClose(KeyHandlea);
        if ( v16 < 0 )
          return 5;
      }
      v17 = v16;
    }
    return RtlNtStatusToDosError(v17);
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL, 2LL) )
    return PerfRegSetValue(KeyHandle, ValueName->Buffer, 0LL, a3, Data, a5);
  else
    return 6;
}
