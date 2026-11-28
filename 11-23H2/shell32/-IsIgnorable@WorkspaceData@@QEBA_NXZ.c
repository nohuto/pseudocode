/*
 * XREFs of ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x1801E3FA6
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1801E40B8 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IsIgnorable(WorkspaceData *this)
{
  bool result; // al

  if ( *((_QWORD *)this + 9) )
    return 0;
  result = 1;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    return 0;
  return result;
}
