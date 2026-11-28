/*
 * XREFs of ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x18028AB50
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180288A50 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010A6BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z @ 0x18028A008 (-_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x18028B4D4 (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_InitPropertyControl(CFilterControl *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
    return 0LL;
  if ( (int)CFilterControl::_CreatePropertyControl(
              this,
              (struct _GUID *)this + 5,
              (struct IPropertyControl **)this + 12) >= 0 )
  {
    if ( !*((_QWORD *)this + 13) )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 104);
    if ( (int)CFilterControl::_ResetPropCtrlValue(this) < 0 )
      SafeRelease<IFilterCondition>((__int64 *)this + 13);
    else
      *((_DWORD *)this + 40) = 1;
    if ( !*((_QWORD *)this + 13) )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 104);
  }
  return v2;
}
