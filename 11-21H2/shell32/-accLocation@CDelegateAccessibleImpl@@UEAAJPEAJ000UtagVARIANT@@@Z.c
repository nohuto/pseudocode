/*
 * XREFs of ?accLocation@CDelegateAccessibleImpl@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1805A3CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accLocation(
        CDelegateAccessibleImpl *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v11; // [rsp+50h] [rbp-18h]

  v6 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v6 )
    return 2147549183LL;
  v7 = *v6;
  pRecInfo = a6->pRecInfo;
  v10 = *(_OWORD *)&a6->vt;
  v11 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *, int *, int *, int *, __int128 *))(v7 + 176))(
           v6,
           a2,
           a3,
           a4,
           a5,
           &v10);
}
