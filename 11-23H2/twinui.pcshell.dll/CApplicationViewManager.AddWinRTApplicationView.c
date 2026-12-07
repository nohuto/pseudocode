/*
 * XREFs of ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWinRTApplicationView@@QEAA@PEAUIImmersiveApplication@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::AddWinRTApplicationView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3)
{
  CWinRTApplicationView *v6; // rsi
  CWinRTApplicationView *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  volatile int *v11; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0LL;
  v7 = (CWinRTApplicationView *)operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v7 = CWinRTApplicationView::CWinRTApplicationView(v7, a2);
    v6 = v7;
  }
  if ( !v7 )
  {
    v9 = -2147024882;
    v13 = 2147942414LL;
    v14 = 541LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v13);
    goto LABEL_9;
  }
  v8 = CWinRTApplicationView::RuntimeClassInitialize(v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 542LL;
    goto LABEL_14;
  }
  AcquireSRWLockExclusive(this + 66);
  v10 = CApplicationViewManager::_AddApplicationView((CApplicationViewManager *)&this[-17], v6, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      545LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( this != (RTL_SRWLOCK *)-528LL )
  {
    ReleaseSRWLockExclusive(this + 66);
  }
LABEL_9:
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      v11);
  }
  return v9;
}
