/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x18016FD62
 * Callers:
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1803FF2B0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18041A55C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x18051D19C (--1CACBackgroundJobInitData@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IEnumString>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
