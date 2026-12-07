/*
 * XREFs of ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 * Callers:
 *     ?MakeAndRegisterOperations@?$PrivilegedOperationsServiceBase@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAVPrivilegedOperationsService@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VIamAccess@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIamAccess@@@Z
 *     ??$MakeAndInitialize@VPrivilegedWindowingOperations@@V1@PEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivilegedWindowingOperations@@$$QEAPEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Z
 *     ?InternalRelease@?$ComPtr@VPrivilegedWindowingOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall PrivilegedOperationsServiceBase<PrivilegedWindowingOperations>::MakeAndRegisterOperations(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::FtmBase *v3; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 *v7; // rdi
  int v8; // ebx
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::FtmBase *v12; // [rsp+28h] [rbp-40h] BYREF
  GUID v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)v11 = a2;
  v3 = *(Microsoft::WRL::FtmBase **)a1;
  if ( v3 )
  {
    *(_QWORD *)a1 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v3);
  }
  v5 = Microsoft::WRL::Details::MakeAndInitialize<IamAccess,IamAccess,>((Microsoft::WRL::FtmBase **)a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      589LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    v7 = (__int64 *)(a1 + 8);
    v12 = *(Microsoft::WRL::FtmBase **)a1;
    Microsoft::WRL::ComPtr<PrivilegedWindowingOperations>::InternalRelease((volatile int **)(a1 + 8));
    v8 = Microsoft::WRL::Details::MakeAndInitialize<PrivilegedWindowingOperations,PrivilegedWindowingOperations,IamAccess *,PrivilegedOperationsService * &>(
           (PrivilegedWindowingOperations **)(a1 + 8),
           (volatile int **)&v12,
           (__int64 *)v11);
    if ( v8 < 0 )
    {
      v10 = 590LL;
    }
    else
    {
      v14 = *v7;
      v13 = GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b;
      v15 = 0LL;
      v8 = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(a2 + 48),
             (__int64)&v13,
             1uLL);
      if ( v8 >= 0 )
      {
        return 0LL;
      }
      v10 = 593LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
}
