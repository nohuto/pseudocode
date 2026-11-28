/*
 * XREFs of ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1803D9E04
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803D9DF0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z @ 0x1803D9FD0 (-ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802E424C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1803D9958 (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803D9FE0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::ShowInternal(
        CAudioFlyoutController *this,
        int a2,
        __int64 a3,
        const WCHAR *a4)
{
  unsigned int v5; // esi
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // ebp
  _TP_TIMER *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  *((_BYTE *)this + 161) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    (__int64)a4);
  v8 = CAudioFlyoutController::RegisterConfirmatorHost((IUnknown **)this);
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      v12 = (_TP_TIMER *)*((_QWORD *)this + 33);
      if ( v12 )
        SetThreadpoolTimer(v12, 0LL, 0, 0);
      if ( a2 == 5 )
      {
        LOBYTE(v9) = v5 == 3;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 30) + 64LL))(*((_QWORD *)this + 30), v9);
      }
      else if ( a2 == 1 )
      {
        LOBYTE(v9) = v5 == 3;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 30) + 80LL))(*((_QWORD *)this + 30), v9);
      }
      else if ( a2 )
      {
        switch ( a2 )
        {
          case 3:
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30), v5);
            break;
          case 6:
            LOBYTE(v9) = v5 == 6;
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 30) + 72LL))(*((_QWORD *)this + 30), v9);
            break;
          case 7:
            wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
              &string,
              a4);
            (*(void (__fastcall **)(_QWORD, _QWORD, HSTRING))(**((_QWORD **)this + 30) + 88LL))(
              *((_QWORD *)this + 30),
              v5,
              string);
            if ( string )
              WindowsDeleteString(string);
            break;
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30), v5);
      }
      CAudioFlyoutController::StartTimer(this);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
}
