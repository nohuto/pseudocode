/*
 * XREFs of ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015ED20
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015DBC0 (-CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z @ 0x18015F420 (-v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z.c)
 *     ?v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ @ 0x18015F4F0 (-v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1770 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x18014FCFC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180151678 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$?0V_lambda_352a71d2849b9d51b40c35a361a6ced1_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_352a71d2849b9d51b40c35a361a6ced1_@@@Z @ 0x18015D400 (--$-0V_lambda_352a71d2849b9d51b40c35a361a6ced1_@@@-$EventHandler@USharedD3DDeviceRemovedEventArg.c)
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@QEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x18015D468 (--$_Emplace_reallocate@AEBU_LUID@@@-$vector@U_LUID@@V-$allocator@U_LUID@@@std@@@std@@QEAAPEAU_LU.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x18015D594 (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x18016038C (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCompositionWallpaperWindow::_CreateWallpaperVisuals(CCompositionWallpaperWindow *this)
{
  _QWORD *v2; // r14
  int CurrentMonitors; // eax
  unsigned int v4; // ebx
  _BYTE *v6; // rdi
  _QWORD *v7; // r12
  _QWORD *v8; // rsi
  _BYTE *v9; // rbx
  __int64 v10; // rax
  _QWORD *i; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-39h] BYREF
  __int64 v14; // [rsp+28h] [rbp-31h] BYREF
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v17; // [rsp+48h] [rbp-11h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  __int128 v19; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v20; // [rsp+70h] [rbp+17h]
  __int64 v21; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (_QWORD *)((char *)this + 224);
  std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(*((_QWORD *)this + 28), *((_QWORD *)this + 29));
  v2[1] = *v2;
  v17 = 0LL;
  v18 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 24), &v17);
  v4 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v19 = 0LL;
    v6 = 0LL;
    v20 = 0LL;
    v7 = (_QWORD *)v17;
    v8 = 0LL;
    if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
    {
      v9 = (_BYTE *)*((_QWORD *)&v19 + 1);
      do
      {
        *(_OWORD *)v16 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**((_QWORD **)this + 23) + 64LL))(
               *((_QWORD *)this + 23),
               *v7,
               v16) >= 0 )
        {
          v10 = ***((_QWORD ***)v16[0] + 2);
          v21 = v10;
          for ( i = v8; i != (_QWORD *)v9; ++i )
          {
            if ( *i == v10 )
              break;
          }
          if ( i == (_QWORD *)v9 )
          {
            if ( v9 == v6 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>((const void **)&v19, v9, &v21);
              v6 = v20;
              v9 = (_BYTE *)*((_QWORD *)&v19 + 1);
              v8 = (_QWORD *)v19;
            }
            else
            {
              *(_QWORD *)v9 = v10;
              v9 += 8;
              *((_QWORD *)&v19 + 1) = v9;
            }
            winrt::Windows::Foundation::IInspectable::IInspectable(
              (winrt::Windows::Foundation::IInspectable *)&v14,
              (const struct IInspectable *)(**((_QWORD **)v16[0] + 2) + 24LL));
            winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
              &v13,
              *((_QWORD *)this + 1));
            winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
              &v14,
              &v15,
              &v13);
            if ( v13 )
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
            if ( v14 )
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
          }
          v12 = v2[1];
          if ( v12 == v2[2] )
          {
            std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
              v2,
              (char *)v12,
              v16);
          }
          else
          {
            *(_QWORD *)v12 = 0LL;
            *(_QWORD *)(v12 + 8) = 0LL;
            *(std::_Ref_count_base **)v12 = v16[0];
            *(std::_Ref_count_base **)(v12 + 8) = v16[1];
            *(_OWORD *)v16 = 0LL;
            v2[1] += 16LL;
          }
        }
        if ( v16[1] )
          std::_Ref_count_base::_Decref(v16[1]);
        ++v7;
      }
      while ( v7 != *((_QWORD **)&v17 + 1) );
    }
    if ( v8 )
      std::_Deallocate<16,0>(v8, 8 * ((v6 - (_BYTE *)v8) >> 3));
    if ( (_QWORD)v17 )
      std::_Deallocate<16,0>((void *)v17, (v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43B,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v17 )
      std::_Deallocate<16,0>((void *)v17, (v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL);
    return v4;
  }
}
