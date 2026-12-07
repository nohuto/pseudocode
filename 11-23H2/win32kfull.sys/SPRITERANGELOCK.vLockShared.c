/*
 * XREFs of ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 * Callers:
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpPIDLockSpriteArea@@YA?AW4SurfaceMapStatus@SURFACE@@PEAU_SPRITESTATE@@PEAU_RECTL@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall SPRITERANGELOCK::vLockShared(SPRITERANGELOCK *this)
{
  GreAcquireSemaphoreSharedInternal(*(_QWORD *)this);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *(_QWORD *)this);
}
