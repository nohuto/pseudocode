/*
 * XREFs of ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 * Callers:
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 */

char __fastcall std::operator!=<unsigned short>(_QWORD *a1, __int64 **a2)
{
  __int64 v2; // r9
  __int64 v3; // rax

  v2 = (__int64)a2[2];
  if ( (unsigned __int64)a2[3] > 7 )
  {
    a2 = (__int64 **)*a2;
  }
  v3 = a1[2];
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  return std::_Traits_equal<std::char_traits<unsigned short>>((__int64)a1, v3, a2, v2) ^ 1;
}
