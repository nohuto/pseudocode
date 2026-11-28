/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800CE9F4
 * Callers:
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800C7474 (-DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x18004582C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

__int64 __fastcall std::wstring::rfind(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // r9
  _WORD *v5; // rbx
  unsigned __int16 v6; // bp
  _WORD *i; // r11

  v2 = -1LL;
  v4 = 0LL;
  v5 = a1;
  do
    ++v2;
  while ( a2[v2] );
  if ( a1[3] > 7uLL )
    v5 = (_WORD *)*a1;
  if ( v2 )
  {
    if ( v2 > a1[2] )
    {
      return -1LL;
    }
    else
    {
      v6 = *a2;
      for ( i = v5; *i != v6 || (unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)i, a2, v2); --i )
      {
        if ( i == v5 )
          return -1LL;
      }
      return i - v5;
    }
  }
  return v4;
}
