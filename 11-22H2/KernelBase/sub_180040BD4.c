/*
 * XREFs of sub_180040BD4 @ 0x180040BD4
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180036780 @ 0x180036780 (sub_180036780.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 */

__int16 **__fastcall sub_180040BD4(__int16 **P)
{
  __int64 v2; // rsi
  __int64 v3; // r10
  __int64 i; // rdi
  volatile __int64 *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // ecx

  v2 = (unsigned int)sub_180036780(P[1]);
  for ( i = *((_QWORD *)qword_180383600 + v2); i; i = *(_QWORD *)(i + 96) )
  {
    if ( !(unsigned int)sub_1800365C0(*(unsigned __int16 **)(i + 8), (unsigned __int16 *)P[1], 85, 1) )
    {
      if ( P != (__int16 **)i )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return (__int16 **)i;
    }
    v3 = i;
  }
  P[12] = 0LL;
  if ( v3 )
    v5 = (volatile __int64 *)(v3 + 96);
  else
    v5 = (volatile __int64 *)((char *)qword_180383600 + 8 * v2);
  _InterlockedExchange64(v5, (__int64)P);
  if ( (*(_WORD *)P & 0x3FF) != 0 || (unsigned int)sub_18008215C(*(unsigned int *)P) )
  {
    v6 = *(unsigned int *)P;
    v7 = ((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F;
    v8 = *((_QWORD *)qword_1803835F8 + v7);
    v9 = v8;
    if ( v8 )
    {
      while ( *(_DWORD *)v9 != (_DWORD)v6 )
      {
        v8 = v9;
        v9 = *(_QWORD *)(v9 + 88);
        if ( !v9 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      P[11] = 0LL;
      if ( v8 )
        _InterlockedExchange64((volatile __int64 *)(v8 + 88), (__int64)P);
      else
        _InterlockedExchange64((volatile __int64 *)qword_1803835F8 + v7, (__int64)P);
    }
  }
  else if ( !qword_1803836C0 && v11 == 3072 )
  {
    qword_1803836C0 = (__int64)P;
  }
  return P;
}
