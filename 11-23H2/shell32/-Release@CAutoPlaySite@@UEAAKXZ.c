/*
 * XREFs of ?Release@CAutoPlaySite@@UEAAKXZ @ 0x18043A4A0
 * Callers:
 *     ?Release@CAutoPlaySite@@W7EAAKXZ @ 0x180175020 (-Release@CAutoPlaySite@@W7EAAKXZ.c)
 *     CAutoPlaySite_CreateInstance @ 0x18043DF9C (CAutoPlaySite_CreateInstance.c)
 * Callees:
 *     ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x180436160 (--_GCAutoPlaySite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoPlaySite::Release(CAutoPlaySite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CAutoPlaySite::`scalar deleting destructor'(this, 1);
  return v1;
}
