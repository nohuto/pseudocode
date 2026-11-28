/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x1800D9630
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x1800E42F0 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800E437C (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x18014B1B0 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x18056DD80 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CUserAssist::`scalar deleting destructor'(this, 1u);
  return v1;
}
