/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_BaseKeyType_const____lambda_2de28116c4520ebf9371026ccf5b3d19___ @ 0x1801FE1C8
 * Callers:
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801FE8C0 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings_ea_1801FE8C0.c)
 * Callees:
 *     _lambda_2de28116c4520ebf9371026ccf5b3d19_::operator() @ 0x1801FE678 (_lambda_2de28116c4520ebf9371026ccf5b3d19_--operator().c)
 */

__int128 *__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_BaseKeyType_const____lambda_2de28116c4520ebf9371026ccf5b3d19___(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int128 *v3; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = (__int128 *)&unk_1802B30E0;
  if ( &unk_1802B30E0 != (_UNKNOWN *)a2 )
  {
    do
    {
      v7 = *v3;
      if ( (unsigned __int8)lambda_2de28116c4520ebf9371026ccf5b3d19_::operator()(a3, &v7) )
        break;
      ++v3;
    }
    while ( v3 != a2 );
  }
  return v3;
}
