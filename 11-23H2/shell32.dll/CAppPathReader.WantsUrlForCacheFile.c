/*
 * XREFs of ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 * Callers:
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z
 * Callees:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppPathReader::WantsUrlForCacheFile(LPCWCH *this, int a2)
{
  unsigned int v4; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0;
  if ( CAppPathReader::DoesValueExist((HKEY *)this, L"UseURL") )
  {
    if ( a2 )
    {
      return 1;
    }
    else if ( (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, String2) )
    {
      LOBYTE(v4) = CompareStringOrdinal(this[4], -1, String2, -1, 1) == 2;
    }
  }
  return v4;
}
