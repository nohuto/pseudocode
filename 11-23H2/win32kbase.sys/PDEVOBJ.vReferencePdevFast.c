/*
 * XREFs of ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 * Callees:
 *     ?IncrementClientReferenceCountFastOpt@PDEV@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 */

void __fastcall PDEVOBJ::vReferencePdevFast(PDEV **this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  HSEMAPHORE v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (HSEMAPHORE)*((_QWORD *)a2 + 1);
  EngAcquireSemaphore(v4);
  PDEV::IncrementClientReferenceCountFastOpt(*this, a2);
  SEMOBJ::vUnlock((SEMOBJ *)&v4);
}
