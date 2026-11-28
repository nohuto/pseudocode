/*
 * XREFs of BaseRegEnumValueOld @ 0x1800C4BEC
 * Callers:
 *     LocalBaseRegEnumValue @ 0x1800455E0 (LocalBaseRegEnumValue.c)
 * Callees:
 *     ValStateRelease @ 0x1800455EC (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x18007FAE4 (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        unsigned int a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rbx
  HANDLE v10; // r14
  void **v11; // r13
  int ClassKeyValueState; // eax
  NTSTATUS v13; // ecx
  _DWORD *v15; // rax
  ULONG Length; // edi
  KEY_VALUE_INFORMATION_CLASS v17; // eax
  PVOID Heap; // rax
  _DWORD *v19; // rbx
  NTSTATUS v20; // edi
  ULONG v21; // edi
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  void *v24; // rcx
  size_t v25; // r8
  void *v26; // rcx
  size_t v27; // r8
  unsigned int v28; // eax
  ULONG Index; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+48h] [rbp-B8h]
  void **v32; // [rsp+50h] [rbp-B0h] BYREF
  void *v33; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  unsigned int *v35; // [rsp+68h] [rbp-98h]
  _BYTE v36[224]; // [rsp+70h] [rbp-90h] BYREF

  v9 = a2;
  v10 = KeyHandle;
  Index = a2;
  v11 = 0LL;
  v33 = a5;
  v35 = a7;
  P = 0LL;
  v32 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      ClassKeyValueState = BaseRegGetClassKeyValueState((__int64)KeyHandle, a2, &v32);
      if ( ClassKeyValueState < 0 )
      {
        v13 = ClassKeyValueState;
        return RtlNtStatusToDosError(v13);
      }
      v11 = v32;
      if ( v32 )
      {
        v15 = v32[5];
        Index = v15[2 * v9];
        if ( v15[2 * v9 + 1] )
          v10 = v32[1];
        else
          v10 = v32[2];
      }
    }
    Length = a3[1];
    v17 = a6 != 0LL;
    KeyValueInformationClass = v17;
    if ( a6 )
      Length += *a6;
    if ( Length <= 0xC4 )
    {
      v19 = v36;
      Length = 220;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
      P = Heap;
      if ( !Heap )
        return 14;
      v11 = v32;
      v19 = Heap;
      v17 = KeyValueInformationClass;
    }
    v20 = NtEnumerateValueKey(v10, Index, v17, v19, Length, &ResultLength);
    if ( v20 == -2147483643 )
    {
      if ( a6 )
      {
        if ( a3[1] < (unsigned __int64)(unsigned int)v19[4] + 2 || v33 && *a6 < v19[3] )
          goto LABEL_32;
      }
      else if ( a3[1] < (unsigned __int64)(unsigned int)v19[2] + 2 )
      {
        goto LABEL_32;
      }
      v21 = ResultLength;
      v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !v19 )
      {
        ValStateRelease(v32);
        return 14;
      }
      v22 = NtEnumerateValueKey(v10, Index, KeyValueInformationClass, v19, v21, &ResultLength);
      v11 = v32;
      v20 = v22;
    }
LABEL_32:
    ValStateRelease(v11);
    if ( v20 < 0 )
      goto LABEL_38;
    v23 = a3[1];
    if ( a6 )
    {
      if ( v23 < (unsigned __int64)(unsigned int)v19[4] + 2 )
        goto LABEL_54;
      v26 = (void *)*((_QWORD *)a3 + 1);
      v27 = *((unsigned __int16 *)v19 + 8);
      *a3 = *((_WORD *)v19 + 8);
      memmove_0(v26, v19 + 5, v27);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
    }
    else
    {
      if ( v23 < (unsigned __int64)(unsigned int)v19[2] + 2 )
      {
        v20 = -2147483643;
      }
      else
      {
        v24 = (void *)*((_QWORD *)a3 + 1);
        v25 = *((unsigned __int16 *)v19 + 4);
        *a3 = *((_WORD *)v19 + 4);
        memmove_0(v24, v19 + 3, v25);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
      }
      if ( v20 < 0 )
      {
LABEL_38:
        if ( v20 != -2147483643 )
        {
LABEL_50:
          if ( v35 )
          {
            if ( v20 < 0 )
            {
              *v35 = 0;
            }
            else if ( a6 )
            {
              *v35 = *a6;
            }
          }
          if ( P && v19 != P )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          if ( v19 != (_DWORD *)v36 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
          v13 = v20;
          return RtlNtStatusToDosError(v13);
        }
        goto LABEL_39;
      }
    }
    if ( !v33 )
    {
LABEL_39:
      if ( !a6 )
      {
        if ( a4 )
          *a4 = v19[1];
        goto LABEL_50;
      }
LABEL_47:
      if ( a4 )
        *a4 = v19[1];
      *a6 = v19[3];
      goto LABEL_50;
    }
    v28 = v19[3];
    if ( *a6 >= v28 )
    {
      memmove_0(v33, (char *)v19 + (unsigned int)v19[2], v28);
      goto LABEL_47;
    }
LABEL_54:
    v20 = -2147483643;
    goto LABEL_47;
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, a5, a6, v35, Index);
  else
    return 87;
}
