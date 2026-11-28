/*
 * XREFs of FlpEtCreateFilterRecordUnderLock @ 0x1C00A00F0
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C00A01F0 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall FlpEtCreateFilterRecordUnderLock(__int64 a1, unsigned __int64 a2)
{
  PKSPIN_LOCK v2; // rdi
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK *v5; // r8
  _QWORD *v6; // rax
  KSPIN_LOCK *v7; // rax
  KSPIN_LOCK v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+3Ch] [rbp-Ch]

  v2 = TeredoFilterSet;
  v11 = 0;
  v10 = 0;
  v9 = 1LL;
  result = (KSPIN_LOCK *)ExAllocatePool3(64LL, 40LL, 1735289926LL, &v9, 1);
  v5 = result;
  if ( result )
  {
    result[2] = a2;
    result[1] = (KSPIN_LOCK)result;
    *result = (KSPIN_LOCK)result;
    v6 = result + 3;
    v6[1] = v6;
    *v6 = v6;
    ++*((_DWORD *)v2 + 2);
    v7 = &v2[2 * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82) + 2];
    v8 = *v7;
    if ( *(KSPIN_LOCK **)(*v7 + 8) != v7 )
      __fastfail(3u);
    v5[1] = (KSPIN_LOCK)v7;
    *v5 = v8;
    *(_QWORD *)(v8 + 8) = v5;
    *v7 = (KSPIN_LOCK)v5;
    return v5;
  }
  return result;
}
