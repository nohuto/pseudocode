/*
 * XREFs of ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1805F1A30
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x180180160 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x180180180 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x1801801A0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x1801801C0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x1801801E0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x180180200 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x180180220 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x180180240 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x180180260 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x180180280 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x1801802A0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1805EC334 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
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
        ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_180827B18);
    }
  }
  return v2;
}
