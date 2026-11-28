/*
 * XREFs of sub_18005F1D8 @ 0x18005F1D8
 * Callers:
 *     RegDeleteValueA @ 0x18005EDE0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 * Callees:
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 */

ULONG __fastcall sub_18005F1D8(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  HANDLE v4; // rdi
  void *v5; // rsi
  USHORT Length; // ax
  HANDLE v7; // rbp
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebp
  NTSTATUS v10; // ecx
  int v12; // eax
  void *v13; // rcx
  void *v14; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( ValueName && (Length = ValueName->Length, ValueName->Length >= 2u) && (Length & 1) == 0 && ValueName->Buffer
    || !ValueName->Buffer && ValueName->Length == 2 && (Length = 2, !ValueName->MaximumLength) )
  {
    v7 = KeyHandle;
    ValueName->Length = Length - 2;
    if ( (unsigned __int8)sub_1800B4EAC(KeyHandle, ValueName) )
      TermsrvDeleteValue(KeyHandle, ValueName);
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      v12 = sub_18005DD54(0LL, KeyHandle, 0x2000000, &v14, &v15);
      if ( v12 < 0 )
      {
        v10 = v12;
        return RtlNtStatusToDosError(v10);
      }
      v4 = v15;
      v5 = v14;
      if ( v15 && v14 )
        v7 = v15;
    }
    v8 = NtDeleteValueKey(v7, ValueName);
    v9 = v8;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 && v8 == -1073741772 )
    {
      if ( !v4 )
      {
LABEL_10:
        v10 = v9;
        return RtlNtStatusToDosError(v10);
      }
      if ( v5 )
        v9 = NtDeleteValueKey(v5, ValueName);
    }
    if ( v4 && v5 )
    {
      v13 = v4;
      if ( v4 == KeyHandle )
        v13 = v5;
      NtClose(v13);
    }
    goto LABEL_10;
  }
  return 87;
}
