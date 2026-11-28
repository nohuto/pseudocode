/*
 * XREFs of ?GetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18003F110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::GetValue(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        struct IInspectable **a2)
{
  unsigned int v3; // r8d
  const WCHAR *v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v6,
    &xmmword_1803837F0);
  v4 = (const WCHAR *)(v6 + 32);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  return SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2, v3);
}
