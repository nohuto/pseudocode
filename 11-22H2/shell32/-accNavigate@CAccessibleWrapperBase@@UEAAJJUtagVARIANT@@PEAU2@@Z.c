/*
 * XREFs of ?accNavigate@CAccessibleWrapperBase@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180641D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accNavigate(
        CAccessibleWrapperBase *this,
        __int64 a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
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
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, struct tagVARIANT *))(v6 + 184))(v4, a2, &v8, a4);
}
