/*
 * XREFs of ?Release@CFolderItems@@UEAAKXZ
 * Callers:
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z
 *     ?Release@CEnumFolderItems@@UEAAKXZ
 *     ?Release@CFolderItems@@W7EAAKXZ
 *     ?Release@CFolderItems@@WBA@EAAKXZ
 * Callees:
 *     ??_GCFolderItems@@MEAAPEAXI@Z
 */

__int64 __fastcall CFolderItems::Release(CFolderItems *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
  {
    CFolderItems::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
