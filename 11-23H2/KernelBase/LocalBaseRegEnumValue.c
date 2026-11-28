/*
 * XREFs of LocalBaseRegEnumValue @ 0x18002D320
 * Callers:
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x180077CF0 (RegEnumValueA.c)
 * Callees:
 *     BaseRegGetClassKeyValueState @ 0x180089194 (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     ValStateRelease @ 0x1800F8BAA (ValStateRelease.c)
 */

ULONG __fastcall LocalBaseRegEnumValue(
        HANDLE KeyHandle,
        __int64 a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        int *a6,
        _DWORD *a7)
{
  __int64 v9; // rbp
  HANDLE v10; // rsi
  ULONG Length; // ebp
  KEY_VALUE_INFORMATION_CLASS v12; // r15d
  PVOID Heap; // rax
  _DWORD *v14; // rbx
  int v15; // ebp
  void **v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  void *v19; // rcx
  _DWORD *v20; // rsi
  int v21; // eax
  ULONG v23; // ebp
  NTSTATUS ClassKeyValueState; // eax
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // r8
  __int64 v29; // rdx
  void *v30; // rcx
  ULONG Index; // [rsp+40h] [rbp-158h]
  ULONG ResultLength; // [rsp+44h] [rbp-154h] BYREF
  PVOID v33; // [rsp+48h] [rbp-150h] BYREF
  _DWORD *v34; // [rsp+50h] [rbp-148h]
  PVOID P; // [rsp+58h] [rbp-140h]
  _BYTE v36[224]; // [rsp+60h] [rbp-138h] BYREF

  v9 = (unsigned int)a2;
  v10 = KeyHandle;
  v34 = a4;
  Index = a2;
  P = 0LL;
  v33 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle, a2) )
      return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, a5, a6, a7, Index);
    else
      return 87;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassKeyValueState = BaseRegGetClassKeyValueState(KeyHandle, (unsigned int)a2, &v33);
    if ( ClassKeyValueState < 0 )
      return RtlNtStatusToDosError(ClassKeyValueState);
    if ( v33 )
    {
      v25 = *((_QWORD *)v33 + 5);
      Index = *(_DWORD *)(v25 + 8 * v9);
      if ( *(_DWORD *)(v25 + 8 * v9 + 4) )
        v10 = (HANDLE)*((_QWORD *)v33 + 1);
      else
        v10 = (HANDLE)*((_QWORD *)v33 + 2);
    }
  }
  Length = a3[1];
  if ( a6 )
  {
    Length += *a6;
    v12 = KeyValueFullInformation;
  }
  else
  {
    v12 = KeyValueBasicInformation;
  }
  if ( Length <= 0xC4 )
  {
    v14 = v36;
    Length = 220;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
    P = Heap;
    if ( !Heap )
      return 14;
    v14 = Heap;
  }
  v15 = NtEnumerateValueKey(v10, Index, v12, v14, Length, &ResultLength);
  if ( v15 != -2147483643 )
    goto LABEL_14;
  if ( v12 == KeyValueBasicInformation )
  {
    if ( a3[1] < (unsigned __int64)(unsigned int)v14[2] + 2 )
      goto LABEL_14;
    goto LABEL_44;
  }
  if ( a3[1] >= (unsigned __int64)(unsigned int)v14[4] + 2 && (!a5 || a6 && (unsigned int)*a6 >= v14[3]) )
  {
LABEL_44:
    v23 = ResultLength;
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v14 )
    {
      v15 = NtEnumerateValueKey(v10, Index, v12, v14, v23, &ResultLength);
      goto LABEL_14;
    }
    ValStateRelease(v33);
    return 14;
  }
LABEL_14:
  v16 = (void **)v33;
  if ( v33 )
  {
    v26 = (void *)*((_QWORD *)v33 + 1);
    if ( v26 && v26 != *(void **)v33 )
      NtClose(v26);
    v27 = v16[2];
    if ( v27 && v27 != *v16 )
      NtClose(v27);
    v28 = v16[5];
    if ( v28 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  }
  if ( v15 < 0 )
  {
    if ( v15 != -2147483643 )
      goto LABEL_39;
  }
  else
  {
    v17 = a3[1];
    if ( v12 )
    {
      v18 = (unsigned int)v14[4];
      if ( v17 < v18 + 2 )
      {
        v15 = -2147483643;
        goto LABEL_23;
      }
      v19 = (void *)*((_QWORD *)a3 + 1);
      *a3 = v18;
      memmove_0(v19, v14 + 5, (unsigned __int16)v18);
      v20 = v14 + 3;
    }
    else
    {
      v29 = (unsigned int)v14[2];
      if ( v17 < v29 + 2 )
      {
        v15 = -2147483643;
        goto LABEL_75;
      }
      v30 = (void *)*((_QWORD *)a3 + 1);
      v20 = v14 + 3;
      *a3 = v29;
      memmove_0(v30, v14 + 3, (unsigned __int16)v29);
    }
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
    *a3 += 2;
    if ( a5 )
    {
      if ( (unsigned int)*a6 < *v20 )
        v15 = -2147483643;
      else
        memmove_0(a5, (char *)v14 + (unsigned int)v14[2], (unsigned int)*v20);
    }
  }
  if ( v12 )
  {
LABEL_23:
    if ( v34 )
      *v34 = v14[1];
    *a6 = v14[3];
    goto LABEL_26;
  }
LABEL_75:
  if ( v34 )
    *v34 = v14[1];
LABEL_26:
  if ( v15 >= 0 )
  {
    if ( !a7 || !a6 )
      goto LABEL_31;
    v21 = *a6;
    goto LABEL_30;
  }
LABEL_39:
  if ( a7 )
  {
    v21 = 0;
LABEL_30:
    *a7 = v21;
  }
LABEL_31:
  if ( P && v14 != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v14 != (_DWORD *)v36 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return RtlNtStatusToDosError(v15);
}
