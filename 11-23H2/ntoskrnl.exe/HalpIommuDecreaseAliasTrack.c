/*
 * XREFs of HalpIommuDecreaseAliasTrack
 * Callers:
 *     HalpIommuBlockDevice
 * Callees:
 *     IidAreIdsStrictlyEqual
 */

__int64 __fastcall HalpIommuDecreaseAliasTrack(__int64 a1, _QWORD *a2)
{
  __int64 i; // r11
  __int64 v5; // r11
  __int64 v7; // rcx
  __int64 *v8; // rax

  *a2 = 0LL;
  for ( i = HalpRidAliasList; ; i = *(_QWORD *)v5 )
  {
    if ( (__int64 *)i == &HalpRidAliasList )
    {
      return 3221226021LL;
    }
    if ( IidAreIdsStrictlyEqual(*(int **)(i + 16), a1) )
    {
      break;
    }
  }
  if ( _InterlockedDecrement64((volatile signed __int64 *)(v5 + 24)) <= -1 )
  {
    __fastfail(0xEu);
  }
  if ( !*(_QWORD *)(v5 + 24) )
  {
    v7 = *(_QWORD *)v5;
    if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(__int64 **)(v5 + 8), *v8 != v5) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
  }
  *a2 = v5;
  return 0LL;
}
