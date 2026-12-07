/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ
 * Callers:
 *     ??1CLayoutDefinition@@UEAA@XZ
 *     ??1CLayoutFolderCB@@MEAA@XZ
 *     ??1CLayoutFolderEnum@@EEAA@XZ
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ
 *     CLayoutFolder_CreateInstance
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
