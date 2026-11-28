/*
 * XREFs of ?Release@COperationStatusService@@UEAAKXZ @ 0x1801B8E20
 * Callers:
 *     ?Release@COperationStatusService@@W7EAAKXZ @ 0x180173520 (-Release@COperationStatusService@@W7EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBA@EAAKXZ @ 0x180173540 (-Release@COperationStatusService@@WBA@EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBI@EAAKXZ @ 0x180173560 (-Release@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB560 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803FBDD8 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180406054 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1803F48A0 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusService::Release(COperationStatusService *this)
{
  unsigned __int32 v1; // ebx
  COperationStatusService *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 )
  {
    v2 = (COperationStatusService *)((char *)this - 48);
    if ( v2 )
      COperationStatusService::`vector deleting destructor'(v2, 1u);
  }
  return v1;
}
