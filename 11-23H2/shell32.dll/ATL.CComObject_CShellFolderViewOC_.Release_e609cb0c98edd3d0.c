/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ
 * Callees:
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[74];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[74] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_180827B18);
      if ( a1 )
      {
        ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(a1);
      }
      _InterlockedDecrement(&dword_180827B18);
    }
  }
  return v2;
}
