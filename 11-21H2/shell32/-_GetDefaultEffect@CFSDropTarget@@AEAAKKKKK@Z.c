/*
 * XREFs of ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1804B7110
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804B6B00 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804B6BC0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804B6C70 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804B6D70 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1804B4704 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_GetDefaultEffect(CFSDropTarget *this, char a2, int a3, int a4, unsigned int a5)
{
  int v5; // edx
  struct IDataObject *v9; // rcx
  int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_13;
    case 8:
LABEL_10:
      a5 = 1;
      return a3 & a5;
    case 12:
    case 32:
LABEL_12:
      a5 = 4;
      return a3 & a5;
  }
  v9 = (struct IDataObject *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    v11 = a4 & DataObj_GetDWORD(v9, word_18075561C, 0);
    if ( v11 || (v11 = a4 & EffectFromFileType(*((struct IDataObject **)this + 8))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) != 0 )
          goto LABEL_10;
        if ( (v11 & 4) == 0 )
          return a3 & a5;
        goto LABEL_12;
      }
LABEL_13:
      a5 = 2;
    }
  }
  return a3 & a5;
}
