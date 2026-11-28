/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x1800E34B0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AB9B0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x1800E3390 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800E3424 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x1801806D0 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1800EE540 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CUserAssist::`scalar deleting destructor'(this, 1u);
  return v1;
}
