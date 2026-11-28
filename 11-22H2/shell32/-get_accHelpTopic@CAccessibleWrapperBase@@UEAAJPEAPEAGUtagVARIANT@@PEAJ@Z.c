/*
 * XREFs of ?get_accHelpTopic@CAccessibleWrapperBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x1806422E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::get_accHelpTopic(
        CAccessibleWrapperBase *this,
        unsigned __int16 **a2,
        struct tagVARIANT *a3,
        int *a4)
{
  __int64 *v4; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v6; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  IRecordInfo *v9; // [rsp+40h] [rbp-18h]

  v4 = (__int64 *)*((_QWORD *)this + 4);
  pRecInfo = a3->pRecInfo;
  v6 = *v4;
  v8 = *(_OWORD *)&a3->vt;
  v9 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **, __int128 *, int *))(v6 + 128))(v4, a2, &v8, a4);
}
