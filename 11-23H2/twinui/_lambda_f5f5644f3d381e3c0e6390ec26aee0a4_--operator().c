/*
 * XREFs of _lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator() @ 0x180308E6C
 * Callers:
 *     _lambda_37031fae350b4638badad649c148e747_::operator() @ 0x180308DCC (_lambda_37031fae350b4638badad649c148e747_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017AB14 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180308FB0 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180309C24 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18030BB60 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator()(struct IInspectable *a1, __int64 a2)
{
  CMarshaledInterface *v2; // rcx
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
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
          (void *)0x1E8,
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
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return v5;
}
