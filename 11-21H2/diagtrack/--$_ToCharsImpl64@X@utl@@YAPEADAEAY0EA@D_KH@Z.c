/*
 * XREFs of ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1800F4F70
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::_ToCharsImpl64<void>(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r8
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned int v7; // r11d

  v2 = a1 + 64;
  v3 = a2;
  if ( a2 >= 0x3B9ACA00 )
  {
    do
    {
      v5 = 9LL;
      v6 = (unsigned __int64)((v3 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v7 = v3 - 1000000000 * v6;
      v3 = v6;
      do
      {
        *(_BYTE *)--v2 = v7 % 0xA + 48;
        v7 /= 0xAu;
        --v5;
      }
      while ( v5 );
    }
    while ( v6 >= 0x3B9ACA00 );
  }
  do
  {
    *(_BYTE *)--v2 = (unsigned int)v3 % 0xA + 48;
    LODWORD(v3) = (unsigned int)v3 / 0xA;
  }
  while ( (_DWORD)v3 );
  return v2;
}
