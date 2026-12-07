/*
 * XREFs of _lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator()
 * Callers:
 *     _lambda_37031fae350b4638badad649c148e747_::operator()
 * Callees:
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ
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
  {
    goto LABEL_6;
  }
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
          488LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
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
