/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall DesktopData::IsLinked(DesktopData **this)
{
  char result; // al

  result = 0;
  if ( this[11] )
  {
    if ( this[11] != (DesktopData *)this )
    {
      return 1;
    }
  }
  return result;
}
