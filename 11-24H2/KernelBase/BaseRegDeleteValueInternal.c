/*
 * XREFs of BaseRegDeleteValueInternal @ 0x1800E2580
 * Callers:
 *     RegDeleteValueA @ 0x1800E2480 (RegDeleteValueA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall BaseRegDeleteValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName, __int64 a3, __int64 a4)
{
  HANDLE v6; // rdi
  void *v7; // rsi
  USHORT Length; // ax
  HANDLE v9; // rbp
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebp
  NTSTATUS v12; // ecx
  int UserAndMachineClass; // eax
  void *v15; // rcx
  void *v16; // [rsp+78h] [rbp+10h] BYREF
  void *v17; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( ValueName && (Length = ValueName->Length, ValueName->Length >= 2u) && (Length & 1) == 0 && ValueName->Buffer
    || !ValueName->Buffer && ValueName->Length == 2 && (Length = 2, !ValueName->MaximumLength) )
  {
    v9 = KeyHandle;
    ValueName->Length = Length - 2;
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(KeyHandle, ValueName, a3, a4) )
      TermsrvDeleteValue(KeyHandle, ValueName);
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v16, &v17);
      if ( UserAndMachineClass < 0 )
      {
        v12 = UserAndMachineClass;
        return RtlNtStatusToDosError(v12);
      }
      v6 = v17;
      v7 = v16;
      if ( v17 && v16 )
        v9 = v17;
    }
    v10 = NtDeleteValueKey(v9, ValueName);
    v11 = v10;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 && v10 == -1073741772 )
    {
      if ( !v6 )
      {
LABEL_10:
        v12 = v11;
        return RtlNtStatusToDosError(v12);
      }
      if ( v7 )
        v11 = NtDeleteValueKey(v7, ValueName);
    }
    if ( v6 && v7 )
    {
      v15 = v6;
      if ( v6 == KeyHandle )
        v15 = v7;
      NtClose(v15);
    }
    goto LABEL_10;
  }
  return 87;
}
