/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1804A9240
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ @ 0x1801777A0 (-Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ.c)
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804A84B0 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1804A80AC (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
