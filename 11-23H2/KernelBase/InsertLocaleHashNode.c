/*
 * XREFs of InsertLocaleHashNode @ 0x180040AC4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180040950 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180081B10 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x1800365C0 (NlsCompareLocaleNames.c)
 *     GetNameHashValue @ 0x180036780 (GetNameHashValue.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 */

__int16 **__fastcall InsertLocaleHashNode(__int16 **P)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r10
  __int64 i; // rdi
  volatile __int64 *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(P[1]);
  for ( i = *((_QWORD *)qword_180378640 + NameHashValue); i; i = *(_QWORD *)(i + 96) )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(*(unsigned __int16 **)(i + 8), (unsigned __int16 *)P[1], 85, 1) )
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
    v5 = (volatile __int64 *)((char *)qword_180378640 + 8 * NameHashValue);
  _InterlockedExchange64(v5, (__int64)P);
  if ( (*(_WORD *)P & 0x3FF) != 0 || (unsigned int)IsUnspecifiedLcid(*(unsigned int *)P) )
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
        _InterlockedExchange64((volatile __int64 *)::P + v7, (__int64)P);
    }
  }
  else if ( !gpOneCustomHashNode && v11 == 3072 )
  {
    gpOneCustomHashNode = (__int64)P;
  }
  return P;
}
