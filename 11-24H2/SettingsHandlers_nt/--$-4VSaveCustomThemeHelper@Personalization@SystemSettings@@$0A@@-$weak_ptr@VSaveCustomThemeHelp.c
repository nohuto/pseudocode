/*
 * XREFs of ??$?4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAV01@AEBV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801EDACC
 * Callers:
 *     ??$make_shared@VSaveCustomThemeHelper@Personalization@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@0@XZ @ 0x1801EDB50 (--$make_shared@VSaveCustomThemeHelper@Personalization@SystemSettings@@$$V@std@@YA-AV-$shared_ptr.c)
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801EDC94 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::weak_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>::operator=<SystemSettings::Personalization::SaveCustomThemeHelper,0>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx

  v2 = a2[1];
  v4 = 0LL;
  v5 = 0LL;
  if ( v2 )
  {
    v4 = *a2;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 12));
    v5 = v2;
  }
  *a1 = v4;
  v6 = (std::_Ref_count_base *)a1[1];
  a1[1] = v5;
  if ( v6 )
    std::_Ref_count_base::_Decwref(v6);
  return a1;
}
