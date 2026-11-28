/*
 * XREFs of ?get_accChild@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x180641EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::get_accChild(
        CAccessibleWrapperBase *this,
        struct tagVARIANT *a2,
        struct IDispatch **a3)
{
  __int64 *v3; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  v3 = (__int64 *)*((_QWORD *)this + 4);
  pRecInfo = a2->pRecInfo;
  v5 = *v3;
  v7 = *(_OWORD *)&a2->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *, struct IDispatch **))(v5 + 72))(v3, &v7, a3);
}
