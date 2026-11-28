/*
 * XREFs of ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z @ 0x180329064
 * Callers:
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x18032909C (--1CFolderCustomize@@AEAA@XZ.c)
 *     ??1CINIPropSetStg@@MEAA@XZ @ 0x1804B3248 (--1CINIPropSetStg@@MEAA@XZ.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x1804B32B8 (--1CINIPropStg@@MEAA@XZ.c)
 *     ?Load@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x1804B3DD0 (-Load@CINIPropSetStg@@UEAAJPEBGK@Z.c)
 *     ?Save@CINIPropSetStg@@UEAAJPEBGH@Z @ 0x1804B4650 (-Save@CINIPropSetStg@@UEAAJPEBGH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICachedPrivateProfile>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
