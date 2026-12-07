/*
 * XREFs of RtlpIdnToUnicodeWorker
 * Callers:
 *     RtlIdnToUnicode
 * Callees:
 *     memmove
 *     punycode_decode
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlIsNormalizedString
 *     RtlStringCchLengthW
 */

__int64 __fastcall RtlpIdnToUnicodeWorker(
        int a1,
        wchar_t *a2,
        int a3,
        void *a4,
        int *a5,
        void *Src,
        BOOLEAN Normalized)
{
  void *v7; // r15
  wchar_t *v8; // r11
  char v9; // di
  int *v10; // r14
  const WCHAR *v11; // r13
  int v12; // edx
  wchar_t v13; // si
  __int64 result; // rax
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // r12
  __int64 v18; // r8
  LONG v19; // ebx
  _BYTE *Heap; // rsi
  __int64 i; // rcx
  __int16 v22; // dx
  __int64 j; // rax
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  __int64 v25; // [rsp+98h] [rbp+48h] BYREF
  void *v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v7 = a4;
  v8 = a2;
  v9 = a1;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v10 = a5;
  if ( !a5 || *a5 < 0 || a3 < -1 || *a5 > 0 && !a4 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( a3 == -1 )
  {
    if ( (int)RtlStringCchLengthW(a2, 0x203uLL, &v25) < 0 )
    {
      return 3221227286LL;
    }
    a3 = v25 + 1;
  }
  v11 = (const WCHAR *)Src;
  v12 = a3 - 1;
  LODWORD(v25) = 511;
  v13 = v8[a3 - 1];
  if ( v13 )
  {
    v12 = a3;
  }
  result = punycode_decode(
             v8,
             v12,
             (unsigned __int16 *)Src,
             (int *)&v25,
             (v9 & 4) != 0,
             (v9 & 2) != 0,
             &Normalized,
             &v24);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v13 )
  {
    v15 = v25;
  }
  else
  {
    v16 = v25;
    if ( (int)v25 >= 511 )
    {
      return 3221227286LL;
    }
    v11[(int)v25] = 0;
    v15 = v16 + 1;
    LODWORD(v25) = v15;
  }
  if ( (v9 & 8) != 0 || Normalized )
  {
    goto LABEL_16;
  }
  v17 = v24;
  if ( (v9 & 4) != 0 && (RtlIsNormalizedString(1u, v11, (v24 - (__int64)v11) >> 1, &Normalized) < 0 || !Normalized) )
  {
    return 3221227286LL;
  }
  v18 = (v17 - (__int64)v11) >> 1;
  if ( v18 < v15 - (v13 == 0) )
  {
    v19 = v15 - (2 - (v13 != 0)) - v18;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v19);
    if ( !Heap )
    {
      return 3221225495LL;
    }
    if ( v19 > 0 )
    {
      for ( i = 0LL; i < v19; ++i )
      {
        v22 = *(_WORD *)(v17 + 2 * i + 2);
        if ( (unsigned __int16)(v22 - 65) <= 0x19u )
        {
          *(_WORD *)(v17 + 2 * i + 2) = v22 + 32;
          Heap[i] = 1;
        }
      }
    }
    if ( RtlIsNormalizedString((((v9 & 1) == 0) << 8) + 13, (PCWSTR)(v17 + 2), v19, &Normalized) >= 0 && Normalized )
    {
      if ( v19 > 0 )
      {
        for ( j = 0LL; j < v19; ++j )
        {
          if ( Heap[j] == 1 )
          {
            *(_WORD *)(v17 + 2 * j + 2) -= 32;
          }
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v15 = v25;
      v7 = v26;
      goto LABEL_16;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return 3221227286LL;
  }
LABEL_16:
  if ( v7 && *v10 )
  {
    if ( v15 > *v10 )
    {
      return 3221225507LL;
    }
    memmove(v7, v11, 2LL * v15);
  }
  *v10 = v15;
  return 0LL;
}
