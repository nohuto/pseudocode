/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___ @ 0x180253B44
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180254298 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x180058AB8 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 */

_UNKNOWN **__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  int v5; // r10d
  __int128 v6; // xmm2
  int v7; // ecx
  _DWORD *j; // rdx
  __int64 v9; // rcx

  for ( i = &off_1803FD070; i != a2; i += 3 )
  {
    v5 = *((_DWORD *)i + 2);
    v6 = *(_OWORD *)i;
    if ( (unsigned int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2) - *(_DWORD *)(a3 + 24) == v5 )
    {
      v7 = 0;
      for ( j = *i;
            v7 < (int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2)
         && v7 < v5
         && *(_DWORD *)((char *)j + *(_QWORD *)a3 - v6) == *j;
            ++j )
      {
        if ( v7 == v5 - 1 )
        {
          v9 = *(_QWORD *)(a3 + 32);
          *(_OWORD *)v9 = v6;
          *(_QWORD *)(v9 + 16) = i[2];
          goto LABEL_12;
        }
        ++v7;
      }
    }
  }
LABEL_12:
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(a3);
  return i;
}
