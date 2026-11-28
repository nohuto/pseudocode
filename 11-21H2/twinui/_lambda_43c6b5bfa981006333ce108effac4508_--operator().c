/*
 * XREFs of _lambda_43c6b5bfa981006333ce108effac4508_::operator() @ 0x180312024
 * Callers:
 *     _lambda_c57f64cde3abf1be90b5c656871adf79_::operator() @ 0x1803120D8 (_lambda_c57f64cde3abf1be90b5c656871adf79_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180149294 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180312200 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180312E08 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180314C70 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_43c6b5bfa981006333ce108effac4508_::operator()(struct IInspectable *a1, __int64 a2)
{
  CMarshaledInterface *v2; // rcx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = *(CMarshaledInterface **)a2;
  v3 = *(_QWORD *)(a2 + 8);
  v9 = 0LL;
  v4 = CMarshaledInterface::Unmarshal<IInspectable>(v2, (void **)&v9);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_6;
  v6 = ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v3, v9);
  v5 = v6;
  if ( !v6 )
  {
    if ( !*(_BYTE *)(v3 + 200) )
    {
      v4 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v3);
      v5 = v4;
      if ( v4 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E4,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_9;
      }
      *(_BYTE *)(v3 + 200) = 1;
    }
    v5 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v3 + 208) = v6;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v3 + 48));
LABEL_9:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v9);
  return v5;
}
