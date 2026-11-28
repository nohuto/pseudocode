/*
 * XREFs of InsertLocaleHashNode @ 0x180036218
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18004DCA0 (NlsCompareLocaleNames.c)
 *     GetNameHashValue @ 0x18004DF80 (GetNameHashValue.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 */

_QWORD *__fastcall InsertLocaleHashNode(_QWORD *P)
{
  __int64 NameHashValue; // rsi
  _QWORD *v3; // r10
  _QWORD *i; // rdi
  volatile __int64 *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(P[1]);
  for ( i = (_QWORD *)*((_QWORD *)qword_18033A5A0 + NameHashValue); i; i = (_QWORD *)i[12] )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(i[1], P[1], 85LL) )
    {
      if ( P != i )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return i;
    }
    v3 = i;
  }
  P[12] = 0LL;
  if ( v3 )
    v5 = v3 + 12;
  else
    v5 = (volatile __int64 *)((char *)qword_18033A5A0 + 8 * NameHashValue);
  _InterlockedExchange64(v5, (__int64)P);
  if ( (*(_WORD *)P & 0x3FF) != 0 || (unsigned int)IsTransientLcid(*(unsigned int *)P) )
  {
    v6 = *(unsigned int *)P;
    v7 = ((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F;
    v8 = *((_QWORD *)::P + v7);
    v9 = v8;
    if ( v8 )
    {
      while ( *(_DWORD *)v9 != (_DWORD)v6 )
      {
        v8 = v9;
        v9 = *(_QWORD *)(v9 + 88);
        if ( !v9 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      P[11] = 0LL;
      if ( v8 )
        _InterlockedExchange64((volatile __int64 *)(v8 + 88), (__int64)P);
      else
        _InterlockedExchange64((volatile __int64 *)::P + v7, (__int64)P);
    }
  }
  else if ( !gpOneCustomHashNode && v11 == 3072 )
  {
    gpOneCustomHashNode = (__int64)P;
  }
  return P;
}
