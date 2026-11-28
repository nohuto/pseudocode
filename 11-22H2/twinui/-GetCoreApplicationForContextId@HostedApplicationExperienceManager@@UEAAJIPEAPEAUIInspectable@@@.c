/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18017F480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801010CC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18017F21C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        RTL_SRWLOCK *this,
        int a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+20h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E7,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v14 = 0LL;
  v7 = this + 11;
  AcquireSRWLockExclusive(this + 11);
  v15 = v7;
  HostedApplicationExperienceManager::GetContextForId((__int64)&this[-15], &v11, a2);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 48);
    if ( v9 )
    {
      v14 = *(_QWORD *)(v11 + 48);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v9 + 24LL))(
              v9,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      v8 = v10;
      if ( v10 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F4,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      goto LABEL_17;
    }
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  else
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EF,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v11);
  }
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
LABEL_17:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v14);
  return v8;
}
