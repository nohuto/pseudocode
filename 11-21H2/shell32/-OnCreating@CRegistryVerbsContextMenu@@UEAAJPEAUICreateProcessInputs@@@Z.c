/*
 * XREFs of ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800DFDB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$try_com_query@UIShellExecuteFlags@@AEAPEAUICreateProcessInputs@@@wil@@YA?AV?$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@0@AEAPEAUICreateProcessInputs@@@Z @ 0x1801161E0 (--$try_com_query@UIShellExecuteFlags@@AEAPEAUICreateProcessInputs@@@wil@@YA-AV-$com_ptr_t@UIShel.c)
 *     ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C (--1-$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??B?$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x18011627C (--B-$com_ptr_t@UIShellExecuteFlags@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ??I?$com_ptr_t@UICreatingProcess@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUICreatingProcess@@XZ @ 0x1801162B8 (--I-$com_ptr_t@UICreatingProcess@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUICreatingProcess@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::OnCreating(
        CRegistryVerbsContextMenu *this,
        struct ICreateProcessInputs *a2)
{
  int v4; // ecx
  void **v5; // rax
  struct ICreateProcessInputs *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  wil::try_com_query<IShellExecuteFlags,ICreateProcessInputs * &>(&v8, &v7);
  if ( (unsigned __int8)wil::com_ptr_t<IShellExecuteFlags,wil::err_exception_policy>::operator bool(&v8) )
  {
    v4 = *((_DWORD *)this + 36);
    if ( (v4 & 0x4000400) != 0x400 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 1LL);
      v4 = *((_DWORD *)this + 36);
    }
    if ( (v4 & 0x4000000) != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 32LL);
  }
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>(&v8);
  v9 = 0LL;
  v5 = (void **)wil::com_ptr_t<ICreatingProcess,wil::err_exception_policy>::operator&(&v9);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 5),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         v5) >= 0 )
    (*(void (__fastcall **)(__int64, struct ICreateProcessInputs *))(*(_QWORD *)v9 + 24LL))(v9, a2);
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>(&v9);
  return 0LL;
}
