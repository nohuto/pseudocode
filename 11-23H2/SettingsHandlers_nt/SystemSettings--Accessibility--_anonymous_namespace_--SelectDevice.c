/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice @ 0x18004A97C
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18004C8A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18005004C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 i; // rbx

  v1 = *a1;
  v2 = a1[1];
  for ( i = *a1; i != v2; i += 64LL )
  {
    if ( std::wstring::find(i, L"&MI_") == -1 )
      return i + 32;
  }
  return v1 + 32;
}
