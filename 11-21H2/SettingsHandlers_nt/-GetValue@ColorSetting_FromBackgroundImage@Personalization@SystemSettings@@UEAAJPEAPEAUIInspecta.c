/*
 * XREFs of ?GetValue@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::GetValue(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this,
        struct IInspectable **a2)
{
  unsigned int v3; // edi
  __int64 result; // rax

  v3 = *((_DWORD *)this + 52);
  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   v3,
                   a2),
        (int)result < 0) )
  {
    *a2 = 0LL;
  }
  return result;
}
