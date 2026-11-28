/*
 * XREFs of ?GetFileSystem@CShellDriveProps@@UEAAJPEAGH@Z @ 0x1803955D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A4B62 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 */

__int64 __fastcall CShellDriveProps::GetFileSystem(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return GetStringProperty(
           *((struct IShellFolder2 **)this + 4),
           *((const struct _ITEMID_CHILD **)this + 5),
           &PKEY_Volume_FileSystem,
           a2,
           a3);
}
