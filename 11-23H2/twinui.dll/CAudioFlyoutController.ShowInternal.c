/*
 * XREFs of ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z
 *     ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::ShowInternal(
        CAudioFlyoutController *this,
        int a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v5; // esi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  unsigned int v12; // ebp
  _TP_TIMER *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  *((_BYTE *)this + 161) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    (int *)a4);
  v8 = CAudioFlyoutController::RegisterConfirmatorHost((IUnknown **)this);
  v12 = v8;
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      v14 = (_TP_TIMER *)*((_QWORD *)this + 33);
      if ( v14 )
      {
        SetThreadpoolTimer(v14, 0LL, 0, 0);
      }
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
            {
              WindowsDeleteString(string);
            }
            break;
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30), v5);
      }
      CAudioFlyoutController::StartTimer((PTP_TIMER *)this, v9, v10, v11);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      401LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v8);
    return v12;
  }
}
