/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z
 *     ?Release@CUserAssist@@W7EAAKXZ
 *     CUserAssist_CreateInstance
 * Callees:
 *     ??_GCUserAssist@@EEAAPEAXI@Z
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CUserAssist::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
