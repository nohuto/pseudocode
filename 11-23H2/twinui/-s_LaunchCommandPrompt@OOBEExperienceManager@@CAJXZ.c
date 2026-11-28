/*
 * XREFs of ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x1802EBE24
 * Callers:
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802E45C8 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802E4C78 (-CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::s_LaunchCommandPrompt(const struct _GUID *a1, const struct _GUID *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = CloudExperienceHostCreateAdminElevatedObject(a1, a2, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 80LL))(v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 382LL;
  }
  else
  {
    v4 = 381LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v7);
  return v3;
}
