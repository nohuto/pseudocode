/*
 * XREFs of BaseRegEnumValueOld @ 0x1800AC310
 * Callers:
 *     RegEnumValueW @ 0x1800AC0D0 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x18013A7C0 (RegEnumValueA.c)
 * Callees:
 *     ValStateSetPhysicalIndexFromLogical @ 0x1800AC870 (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateInitialize @ 0x1800AC8D4 (ValStateInitialize.c)
 *     ValStateRelease @ 0x1800AE100 (ValStateRelease.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        ULONG Index,
        void **a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  HANDLE v9; // rsi
  __int64 v10; // rbp
  _DWORD *v11; // r12
  ULONG v12; // edx
  ULONG Length; // edi
  _DWORD *v14; // rbp
  int v15; // edi
  void **v16; // r14
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  size_t v19; // r8
  const void *v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // eax
  _DWORD *Heap; // rax
  ULONG v25; // edi
  void **v26; // r14
  _QWORD *v27; // r14
  __int64 v28; // rax
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // r8
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // r8
  __int64 v35; // rdx
  ULONG Indexa; // [rsp+40h] [rbp-168h]
  PVOID P; // [rsp+48h] [rbp-160h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-158h] BYREF
  void *v39; // [rsp+58h] [rbp-150h]
  _DWORD *v40; // [rsp+60h] [rbp-148h]
  _BYTE KeyValueInformation[224]; // [rsp+70h] [rbp-138h] BYREF

  v9 = KeyHandle;
  v10 = Index;
  v40 = a4;
  v11 = 0LL;
  Indexa = Index;
  v39 = a5;
  ResultLength = 0;
  P = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) == 0 )
      goto LABEL_8;
    P = 0LL;
    v15 = ValStateInitialize(&P, KeyHandle);
    if ( v15 >= 0 )
    {
      v27 = P;
      v15 = ValStateSetPhysicalIndexFromLogical(P, (unsigned int)v10);
      if ( v15 >= 0 )
      {
        if ( v27 )
        {
          v28 = v27[5];
          v12 = *(_DWORD *)(v28 + 8 * v10);
          Indexa = v12;
          if ( *(_DWORD *)(v28 + 8 * v10 + 4) )
            v9 = (HANDLE)v27[1];
          else
            v9 = (HANDLE)v27[2];
LABEL_9:
          Length = *((unsigned __int16 *)a3 + 1);
          if ( a6 )
            Length += *a6;
          if ( Length > 0xC4 )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
            v11 = Heap;
            if ( !Heap )
              return 14;
            v12 = Indexa;
            v14 = Heap;
          }
          else
          {
            v14 = KeyValueInformation;
            Length = 220;
          }
          v15 = NtEnumerateValueKey(v9, v12, (KEY_VALUE_INFORMATION_CLASS)(a6 != 0LL), v14, Length, &ResultLength);
          if ( v15 != -2147483643 )
            goto LABEL_14;
          if ( a6 )
          {
            if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v14[4] + 2 || v39 && *a6 < v14[3] )
              goto LABEL_14;
          }
          else if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v14[2] + 2 )
          {
            goto LABEL_14;
          }
          v25 = ResultLength;
          v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
          if ( !v14 )
          {
            v26 = (void **)P;
            if ( P )
            {
              v32 = (void *)*((_QWORD *)P + 1);
              if ( v32 && v32 != *(void **)P )
                NtClose(v32);
              v33 = v26[2];
              if ( v33 && v33 != *v26 )
                NtClose(v33);
              v34 = v26[5];
              if ( v34 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
            }
            return 14;
          }
          v15 = NtEnumerateValueKey(v9, Indexa, (KEY_VALUE_INFORMATION_CLASS)(a6 != 0LL), v14, v25, &ResultLength);
LABEL_14:
          v16 = (void **)P;
          if ( P )
          {
            v29 = (void *)*((_QWORD *)P + 1);
            if ( v29 && v29 != *(void **)P )
              NtClose(v29);
            v30 = v16[2];
            if ( v30 && v30 != *v16 )
              NtClose(v30);
            v31 = v16[5];
            if ( v31 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
          }
          if ( v15 < 0 )
          {
            if ( v15 != -2147483643 )
              goto LABEL_36;
          }
          else
          {
            v17 = *((unsigned __int16 *)a3 + 1);
            if ( a6 )
            {
              v18 = (unsigned int)v14[4];
              if ( v17 < v18 + 2 )
                goto LABEL_60;
              *(_WORD *)a3 = v18;
              v19 = (unsigned __int16)v18;
              v20 = v14 + 5;
            }
            else
            {
              v35 = (unsigned int)v14[2];
              if ( v17 < v35 + 2 )
              {
                v15 = -2147483643;
                goto LABEL_84;
              }
              *(_WORD *)a3 = v35;
              v19 = (unsigned __int16)v35;
              v20 = v14 + 3;
            }
            memmove_0(a3[1], v20, v19);
            *((_WORD *)a3[1] + ((unsigned __int64)*(unsigned __int16 *)a3 >> 1)) = 0;
            *(_WORD *)a3 += 2;
            if ( v39 )
            {
              v21 = v14[3];
              if ( *a6 >= v21 )
              {
                memmove_0(v39, (char *)v14 + (unsigned int)v14[2], v21);
LABEL_23:
                if ( v40 )
                  *v40 = v14[1];
                *a6 = v14[3];
                goto LABEL_26;
              }
LABEL_60:
              v15 = -2147483643;
              goto LABEL_23;
            }
          }
          if ( a6 )
            goto LABEL_23;
LABEL_84:
          if ( v40 )
            *v40 = v14[1];
LABEL_26:
          if ( v15 >= 0 )
          {
            if ( !a7 || !a6 )
              goto LABEL_31;
            v22 = *a6;
            goto LABEL_30;
          }
LABEL_36:
          if ( !a7 )
          {
LABEL_31:
            if ( v11 && v14 != v11 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            if ( v14 != (_DWORD *)KeyValueInformation )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
            return RtlNtStatusToDosError(v15);
          }
          v22 = 0;
LABEL_30:
          *a7 = v22;
          goto LABEL_31;
        }
        P = 0LL;
LABEL_8:
        v12 = v10;
        goto LABEL_9;
      }
      ValStateRelease(v27);
    }
    return RtlNtStatusToDosError(v15);
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
    return PerfRegEnumValue(v9, (unsigned int)v10, a3, 0LL, a4, a5, a6, a7);
  else
    return 87;
}
