/*
 * XREFs of ??$SafeRelease@VCImageQueueItem@@@@YAXPEAPEAVCImageQueueItem@@@Z @ 0x180302E74
 * Callers:
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180303870 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<CImageQueueItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
