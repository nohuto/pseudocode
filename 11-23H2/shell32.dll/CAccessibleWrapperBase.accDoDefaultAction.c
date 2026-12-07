/*
 * XREFs of ?accDoDefaultAction@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::accDoDefaultAction(CAccessibleWrapperBase *this, struct tagVARIANT *a2)
{
  __int64 *v2; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v2 = (__int64 *)*((_QWORD *)this + 4);
  pRecInfo = a2->pRecInfo;
  v4 = *v2;
  v6 = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 200))(v2, &v6);
}
