/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_276df7a8895faecd68517502561a5f86___ @ 0x1801FE228
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801FEA3C (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSett_ea_1801FEA3C.c)
 * Callees:
 *     _lambda_276df7a8895faecd68517502561a5f86_::operator() @ 0x1801FE5C0 (_lambda_276df7a8895faecd68517502561a5f86_--operator().c)
 */

_UNKNOWN **__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_276df7a8895faecd68517502561a5f86___(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  void *v6; // xmm1_8
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+30h] [rbp-18h]

  for ( i = &off_18037ECE0; i != a2; i += 3 )
  {
    v6 = i[2];
    v8 = *(_OWORD *)i;
    v9 = v6;
    if ( (unsigned __int8)lambda_276df7a8895faecd68517502561a5f86_::operator()(a3, &v8) )
      break;
  }
  return i;
}
