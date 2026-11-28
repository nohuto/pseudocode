/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3658
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800CC514 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180117A88 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x18012E21C (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 *     winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18015F374 (winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--Internal--SharedD3DDev.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18015F438 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@UDispatcherQueueController@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015F888 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     _lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_ @ 0x18015FB28 (_lambda_f4b4397869280bf1d048a7a1335ebec4_--__lambda_f4b4397869280bf1d048a7a1335ebec4_.c)
 *     ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ @ 0x18015FB48 (--1-$enable_shared_from_this@VComposition@@@std@@IEAA@XZ.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::_implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x18015FB68 (winrt--impl--implements_delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Co.c)
 *     ??1Composition@@QEAA@XZ @ 0x18015FBE0 (--1Composition@@QEAA@XZ.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180160C84 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
