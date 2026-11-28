/*
 * XREFs of BaseRegSetValueInternal @ 0x1800477A0
 * Callers:
 *     RegSetValueExA @ 0x180046F50 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x180194610 (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall BaseRegSetValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName, ULONG Type, char *Data, ULONG a5)
{
  HANDLE v5; // rsi
  char *v6; // r14
  USHORT Length; // ax
  HANDLE v11; // r15
  ULONG DataSize; // r12d
  int v13; // r14d
  HANDLE v14; // rax
  HANDLE v16; // rcx
  NTSTATUS UserAndMachineClass; // eax
  NTSTATUS v18; // ebx
  PVOID P; // [rsp+30h] [rbp-58h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-50h]
  void *v21; // [rsp+40h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+10h] BYREF
  PVOID v23; // [rsp+A8h] [rbp+20h]

  v23 = Data;
  v5 = 0LL;
  v6 = Data;
  P = 0LL;
  v21 = 0LL;
  Handle = 0LL;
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
  v11 = KeyHandle;
  KeyHandlea = KeyHandle;
  if ( Length )
    ValueName->Length = Length - 2;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483552LL || KeyHandle == (HANDLE)-2147483568LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(KeyHandle, ValueName->Buffer, 0LL, Type, v6, a5);
    else
      return 6;
  }
  else
  {
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, Type, &P) >= 0 )
      {
        DataSize = *((_DWORD *)P + 2);
        v6 = (char *)P + 12;
        v23 = (char *)P + 12;
      }
      else
      {
        DataSize = a5;
        P = 0LL;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, Type, v6, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v18 = NtSetValueKey(KeyHandle, ValueName, 0, Type, v6, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return RtlNtStatusToDosError(v18);
    }
    else
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &Handle, &v21);
        if ( UserAndMachineClass < 0 )
          return RtlNtStatusToDosError(UserAndMachineClass);
        v5 = v21;
        if ( v21 )
        {
          if ( Handle )
            v11 = v21;
          KeyHandlea = v11;
        }
      }
      v13 = NtSetValueKey(v11, ValueName, 0, Type, v6, DataSize);
      v14 = Handle;
      if ( v5 && Handle )
      {
        v16 = v5;
        if ( v5 == KeyHandle )
          v16 = Handle;
        NtClose(v16);
        v14 = Handle;
      }
      if ( (g_RegKrnGlobalState & 1) != 0
        && v13 == -1073741790
        && v11 == v14
        && ((unsigned __int8)KeyHandle & 2) != 0
        && ((int)CreateMultipartUserClassKey(KeyHandle) < 0
         || (v13 = NtSetValueKey(KeyHandlea, ValueName, 0, Type, v23, DataSize), NtClose(KeyHandlea), v13 < 0)) )
      {
        return 5;
      }
      else
      {
        return RtlNtStatusToDosError(v13);
      }
    }
  }
}
