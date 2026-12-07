/*
 * XREFs of ??1PaintBatch@@UEAA@XZ
 * Callers:
 *     ??_GPaintBatch@@UEAAPEAXI@Z
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?subtract_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

void __fastcall PaintBatch::~PaintBatch(PaintBatch *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  std::vector<PaintBatch::MonitorData>::_Tidy((__int64)this + 80);
  if ( *((_QWORD *)this + 8) )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 8);
  }
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_reference((__int64)this + 16);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
