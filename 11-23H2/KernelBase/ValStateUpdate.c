/*
 * XREFs of ValStateUpdate @ 0x1800F8C3E
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x180031C30 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegGetClassKeyValueState @ 0x180089194 (BaseRegGetClassKeyValueState.c)
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ValStateAddValueToSortedValues @ 0x1800F8AE2 (ValStateAddValueToSortedValues.c)
 *     GetFixedKeyInfo @ 0x18017D2CC (GetFixedKeyInfo.c)
 */

__int64 __fastcall ValStateUpdate(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r14
  PVOID Heap; // r15
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  unsigned int v9; // ebx
  ULONG v10; // eax
  SIZE_T v11; // r13
  _QWORD *v12; // r12
  PVOID v13; // rax
  void *v14; // r8
  void *v15; // r14
  __int64 v16; // rbx
  ULONG v17; // r12d
  int i; // r13d
  ULONG v19; // r15d
  ULONG Length; // esi
  void *v21; // r9
  bool v22; // zf
  __int64 v23; // rbx
  PVOID *v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rsi
  PVOID *v27; // rbx
  ULONG v28; // [rsp+40h] [rbp-18h]
  __int64 v29; // [rsp+48h] [rbp-10h]
  ULONG ResultLength; // [rsp+A8h] [rbp+50h] BYREF
  int v32; // [rsp+B0h] [rbp+58h] BYREF
  ULONG v33; // [rsp+B8h] [rbp+60h]

  *(_DWORD *)(a1 + 28) = 0;
  v1 = *(_QWORD *)(a1 + 16);
  ResultLength = 0;
  v32 = 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v33 = 0;
  result = GetFixedKeyInfo(v3, v1, &ResultLength, &v32);
  if ( (int)result >= 0 )
  {
    v5 = ResultLength + v32;
    v28 = ResultLength + v32;
    if ( ResultLength + v32 )
    {
      v29 = (unsigned int)v5;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
      if ( !Heap )
        return 3221225495LL;
      v7 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
      v8 = v7;
      if ( !v7 )
      {
LABEL_6:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return 3221225495LL;
      }
      memset_0(v7, 0, 8 * v5);
      v9 = 0;
      v10 = v33 + 16;
      v33 += 16;
      if ( (_DWORD)v5 )
      {
        v11 = v10;
        v12 = v8;
        while ( 1 )
        {
          v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          *v12 = v13;
          if ( !v13 )
            break;
          ++v9;
          ++v12;
          if ( v9 >= (unsigned int)v5 )
            goto LABEL_11;
        }
        v22 = v9 == 1;
        v23 = v9 - 1;
        if ( !v22 )
        {
          v24 = (PVOID *)&v8[v23];
          do
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v24--);
            LODWORD(v23) = v23 - 1;
          }
          while ( (_DWORD)v23 );
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        goto LABEL_6;
      }
LABEL_11:
      v14 = *(void **)(v2 + 40);
      if ( v14 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      v15 = *(void **)(v2 + 8);
      v16 = 0LL;
      v17 = ResultLength;
      *(_QWORD *)(v2 + 40) = Heap;
      for ( i = 1; ; i = 0 )
      {
        v19 = 0;
        if ( v17 )
        {
          Length = v33;
          do
          {
            v21 = (void *)v8[v16];
            ResultLength = 0;
            if ( NtEnumerateValueKey(v15, v19, KeyValueBasicInformation, v21, Length, &ResultLength) >= 0 )
            {
              *(_DWORD *)v8[v16] = v19;
              *(_DWORD *)(v8[v16] + 4LL) = i;
              if ( (unsigned int)ValStateAddValueToSortedValues((__int64)v8, v16) )
                v16 = (unsigned int)(v16 + 1);
            }
            ++v19;
          }
          while ( v19 < v17 );
          v2 = a1;
        }
        if ( !i )
          break;
        v15 = *(void **)(v2 + 16);
        v17 = v32;
      }
      v25 = 0LL;
      for ( *(_DWORD *)(v2 + 28) = v16; (unsigned int)v25 < *(_DWORD *)(v2 + 28); v25 = (unsigned int)(v25 + 1) )
      {
        *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v25) = *(_DWORD *)v8[v25];
        *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v25 + 4) = *(_DWORD *)(v8[v25] + 4LL);
      }
      if ( v28 )
      {
        v26 = v29;
        v27 = (PVOID *)v8;
        do
        {
          if ( *v27 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v27);
          ++v27;
          --v26;
        }
        while ( v26 );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    return 0LL;
  }
  return result;
}
