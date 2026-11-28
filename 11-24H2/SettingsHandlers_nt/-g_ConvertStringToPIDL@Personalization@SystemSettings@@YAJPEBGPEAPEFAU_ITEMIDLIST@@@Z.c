/*
 * XREFs of ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801E0D90
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E07B8 (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x1801DDC6C (InitPropVariantFromStringEx.c)
 */

__int64 __fastcall SystemSettings::Personalization::g_ConvertStringToPIDL(
        SystemSettings::Personalization *this,
        unsigned __int16 *a2,
        struct _ITEMIDLIST **a3)
{
  int inited; // ebx
  PROPVARIANT pstm; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  memset(&pstm, 0, sizeof(pstm));
  inited = InitPropVariantFromStringEx((__int16 *)this, (__int64)a2, (__int64)&pstm);
  if ( inited >= 0 )
  {
    pidl = 0LL;
    inited = ILLoadFromStreamEx(pstm.pStream, &pidl);
    if ( inited >= 0 )
      *(_QWORD *)a2 = pidl;
    PropVariantClear(&pstm);
  }
  return (unsigned int)inited;
}
