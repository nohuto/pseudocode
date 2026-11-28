/*
 * XREFs of ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18014D050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x1801498A8 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::CreateLaunchActivationArgs(
        HostedApplicationExperienceManager *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct IInspectable **a4)
{
  int v6; // edx
  APTTYPE v7; // ecx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IInspectable **); // [rsp+20h] [rbp-29h] BYREF
  __int64 v13; // [rsp+28h] [rbp-21h] BYREF
  __int64 v14; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a4 = 0LL;
  v12 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
  v14 = v16[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v17, a2);
  v13 = v17[0];
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v15[0] = &v13;
  v15[1] = &v14;
  v8 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
         v7,
         v6,
         (void **)&v12,
         (__int64)v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (**v12)(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 399LL;
  }
  else
  {
    v10 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v9;
}
