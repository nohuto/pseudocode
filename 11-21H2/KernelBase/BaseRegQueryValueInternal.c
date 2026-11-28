/*
 * XREFs of BaseRegQueryValueInternal @ 0x1800C3648
 * Callers:
 *     LocalBaseRegQueryValue @ 0x180047A40 (LocalBaseRegQueryValue.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     Wow64NtQueryValueKey @ 0x180047A50 (Wow64NtQueryValueKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r14
  HANDLE v10; // rdi
  HANDLE v11; // r13
  void *v12; // r15
  ULONG v13; // r12d
  _DWORD *Heap; // rbx
  int UserAndMachineClass; // eax
  NTSTATUS v16; // ecx
  int ValueKey; // edi
  void *v19; // r14
  ULONG v20; // edi
  int v21; // eax
  void *v22; // rcx
  unsigned int v23; // eax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  ULONG Size[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v26; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  void *v28; // [rsp+60h] [rbp-A0h]
  _DWORD *v29; // [rsp+68h] [rbp-98h]
  _DWORD *v30; // [rsp+70h] [rbp-90h]
  unsigned int *v31; // [rsp+78h] [rbp-88h]
  HANDLE v32; // [rsp+80h] [rbp-80h]
  _BYTE P[8]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v34; // [rsp+98h] [rbp-68h]

  v6 = a5;
  v28 = a4;
  v29 = a3;
  v32 = a1;
  v10 = a1;
  v31 = a5;
  v30 = a6;
  v11 = 0LL;
  KeyHandle = 0LL;
  v12 = 0LL;
  v26 = 0LL;
  *(_QWORD *)&Size[1] = a1;
  if ( !a2 || !a2->Length || (a2->Length & 1) != 0 )
    goto LABEL_77;
  if ( !a2->Buffer )
  {
LABEL_9:
    if ( a2->Length == 2 && !a2->MaximumLength )
    {
      if ( !a5 )
        goto LABEL_14;
      goto LABEL_12;
    }
    return 87;
  }
  if ( !a5 || !a6 )
    return 87;
  if ( !a3 )
  {
LABEL_77:
    if ( a2->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_12:
  if ( !a4 )
    *a5 = 0;
LABEL_14:
  if ( a1 == (HANDLE)-2147483644LL || a1 == (HANDLE)-2147483568LL || a1 == (HANDLE)-2147483552LL )
  {
    if ( IsBaseRegCloseKeyPresent() )
      return PerfRegQueryValue(v10, a2, 0LL, a3, a4, a5, v30);
    return 87;
  }
  if ( a2->Length )
    a2->Length -= 2;
  if ( a5 )
  {
    v13 = *a5 + 12;
    KeyValueInformationClass = KeyValuePartialInformation;
    if ( v13 < 0xC || v13 >= 0x90 )
      v13 = 144;
  }
  else
  {
    KeyValueInformationClass = KeyValueBasicInformation;
    v13 = 16;
  }
  Heap = P;
  if ( ((unsigned __int8)a1 & 2) != 0 )
  {
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &v26, &KeyHandle);
    if ( UserAndMachineClass < 0 )
    {
      v16 = UserAndMachineClass;
      return RtlNtStatusToDosError(v16);
    }
    v11 = KeyHandle;
    a1 = v10;
    v12 = v26;
    if ( KeyHandle )
    {
      if ( v26 )
        a1 = KeyHandle;
      *(_QWORD *)&Size[1] = a1;
    }
  }
  ValueKey = Wow64NtQueryValueKey(a1, a2, KeyValueInformationClass, P, v13, Size);
  if ( v11 )
  {
    v19 = *(void **)&Size[1];
    while ( v12 && v19 != v12 && ValueKey == -1073741772 )
    {
      *(_QWORD *)&Size[1] = v12;
      v19 = v12;
      ValueKey = Wow64NtQueryValueKey(v12, a2, KeyValueInformationClass, P, v13, Size);
    }
    v6 = v31;
    Heap = P;
  }
  if ( ValueKey != -2147483643 )
    goto LABEL_47;
  if ( !v28 )
  {
    ValueKey = 0;
    goto LABEL_47;
  }
  if ( KeyValueInformationClass != KeyValuePartialInformation || *v6 < v34 )
  {
LABEL_47:
    if ( v11 && v12 )
    {
      v22 = v11;
      if ( v11 == v32 )
        v22 = v12;
      NtClose(v22);
    }
    if ( ValueKey < 0 )
    {
      if ( ValueKey != -2147483643 )
      {
LABEL_64:
        if ( v30 )
        {
          if ( ValueKey >= 0 && v28 )
            *v30 = Heap[2];
          else
            *v30 = 0;
        }
        if ( Heap != (_DWORD *)P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v16 = ValueKey;
        return RtlNtStatusToDosError(v16);
      }
    }
    else if ( v28 )
    {
      v23 = Heap[2];
      if ( *v6 < v23 )
        ValueKey = -2147483643;
      else
        memmove_0(v28, Heap + 3, v23);
    }
    if ( KeyValueInformationClass )
    {
      if ( v29 )
        *v29 = Heap[1];
      *v6 = Heap[2];
    }
    else if ( v29 )
    {
      *v29 = Heap[1];
    }
    goto LABEL_64;
  }
  v20 = Size[0];
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size[0]);
  if ( Heap )
  {
    v21 = Wow64NtQueryValueKey(*(HANDLE *)&Size[1], a2, KeyValuePartialInformation, Heap, v20, Size);
    v11 = KeyHandle;
    ValueKey = v21;
    v12 = v26;
    goto LABEL_47;
  }
  return 14;
}
