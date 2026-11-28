/*
 * XREFs of ?accSelect@CAccessibleWrapperBase@@UEAAJJUtagVARIANT@@@Z @ 0x180641DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accSelect(CAccessibleWrapperBase *this, __int64 a2, struct tagVARIANT *a3)
{
  __int64 *v3; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  v3 = (__int64 *)*((_QWORD *)this + 4);
  pRecInfo = a3->pRecInfo;
  v5 = *v3;
  v7 = *(_OWORD *)&a3->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v5 + 168))(v3, a2, &v7);
}
