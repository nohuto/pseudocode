/*
 * XREFs of ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?subtract_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall winrt::impl::heap_implements<PaintBatch>::`vector deleting destructor'(__int64 *a1, char a2)
{
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 *v5; // rsi

  std::vector<PaintBatch::MonitorData>::_Tidy((__int64)(a1 + 10));
  if ( a1[8] )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1 + 8);
  }
  v4 = (volatile signed __int32 *)a1[7];
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
  }
  v5 = (volatile signed __int32 *)a1[5];
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v5);
  }
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_reference((__int64)(a1 + 2));
  if ( _InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock) < 0 )
  {
    abort();
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
