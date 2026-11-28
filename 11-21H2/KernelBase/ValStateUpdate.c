/*
 * XREFs of ValStateUpdate @ 0x1800043BC
 * Callers:
 *     ValStateSetPhysicalIndexFromLogical @ 0x18007FB48 (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateInitialize @ 0x1800806EC (ValStateInitialize.c)
 * Callees:
 *     GetFixedKeyInfo @ 0x18000461C (GetFixedKeyInfo.c)
 *     ValStateAddValueToSortedValues @ 0x180004720 (ValStateAddValueToSortedValues.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall ValStateUpdate(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r14
  PVOID Heap; // r15
  PVOID *v7; // rax
  PVOID *v8; // rdi
  unsigned int v9; // ebx
  ULONG v10; // eax
  SIZE_T v11; // r13
  PVOID *v12; // r12
  PVOID v13; // rax
  void *v14; // r8
  void *v15; // r14
  __int64 v16; // rbx
  ULONG v17; // r12d
  int i; // r13d
  ULONG v19; // r15d
  ULONG Length; // esi
  PVOID v21; // r9
  __int64 v22; // r8
  __int64 v23; // rsi
  PVOID *v24; // rbx
  bool v25; // zf
  __int64 v26; // rbx
  PVOID *v27; // rsi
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
    if ( !(ResultLength + v32) )
      return 0LL;
    v29 = (unsigned int)v5;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
    if ( Heap )
    {
      v7 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
      v8 = v7;
      if ( v7 )
      {
        memset_0(v7, 0, 8 * v5);
        v9 = 0;
        v10 = v33 + 16;
        v33 += 16;
        if ( !(_DWORD)v5 )
        {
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
                v21 = v8[v16];
                ResultLength = 0;
                if ( NtEnumerateValueKey(v15, v19, KeyValueBasicInformation, v21, Length, &ResultLength) >= 0 )
                {
                  *(_DWORD *)v8[v16] = v19;
                  *((_DWORD *)v8[v16] + 1) = i;
                  if ( (unsigned int)ValStateAddValueToSortedValues(v8, (unsigned int)v16) )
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
          v22 = 0LL;
          for ( *(_DWORD *)(v2 + 28) = v16; (unsigned int)v22 < *(_DWORD *)(v2 + 28); v22 = (unsigned int)(v22 + 1) )
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v22) = *(_DWORD *)v8[v22];
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v22 + 4) = *((_DWORD *)v8[v22] + 1);
          }
          if ( v28 )
          {
            v23 = v29;
            v24 = v8;
            do
            {
              if ( *v24 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v24);
              ++v24;
              --v23;
            }
            while ( v23 );
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
          return 0LL;
        }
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
        v25 = v9 == 1;
        v26 = v9 - 1;
        if ( !v25 )
        {
          v27 = &v8[v26];
          do
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v27--);
            LODWORD(v26) = v26 - 1;
          }
          while ( (_DWORD)v26 );
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    return 3221225495LL;
  }
  return result;
}
