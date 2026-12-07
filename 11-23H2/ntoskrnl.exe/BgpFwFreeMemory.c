/*
 * XREFs of BgpFwFreeMemory
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwpDisableProgressTimer
 *     BgConsoleDestroyInterface
 *     BgpBcInitializeCriticalMode
 *     BgpConsoleInitialize
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDestroy
 *     BgpFoInitialize
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxRectangleDestroy
 *     BgpTxtCreateRegion
 *     BgpTxtDestroyRegion
 *     FopFreeFontData
 *     FopFreeMappingTable
 *     FopReadCmapTable
 *     FopReadMappingTable
 *     FopReadNamingTable
 *     FopValidateFontNameTable
 *     RaspFreeMemory
 *     RaspScanConvert
 *     ResFwBackgroundTransition
 *     ResFwFreeContext
 *     ResFwpPageOutBackground
 *     TxtpAddCacheEntry
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 *     RtlClearBits
 */

void __fastcall BgpFwFreeMemory(_DWORD *p3)
{
  ULONG v2; // edx
  char *v3; // rax
  __int64 v4; // r10
  char **v5; // r9
  __int64 v6; // rax
  struct _MDL *v7; // rcx
  struct _MDL *v8; // rbx
  ULONG v9; // ebx

  v2 = *(p3 - 6);
  if ( v2 == 1262700354 )
  {
    v9 = (_DWORD)p3 - 24 - qword_140C70E10 - 8;
    RtlClearBits(&stru_140C70E20, v9, *(p3 - 4));
    if ( v9 < dword_140C70E18 )
    {
      dword_140C70E18 = v9;
    }
  }
  else
  {
    if ( v2 == 1262634818 )
    {
      v3 = (char *)(p3 - 10);
      v4 = *((_QWORD *)p3 - 5);
      if ( *(_DWORD **)(v4 + 8) != p3 - 10 || (v5 = (char **)*((_QWORD *)v3 + 1), *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = (char *)v4;
      v6 = 48LL;
      *(_QWORD *)(v4 + 8) = v5;
    }
    else
    {
      v6 = 32LL;
    }
    v7 = (struct _MDL *)&p3[v6 / 0xFFFFFFFFFFFFFFFCuLL];
    if ( *((_QWORD *)p3 - 2) >= 0x1000uLL )
    {
      v8 = (struct _MDL *)*((_QWORD *)p3 - 1);
      MmUnmapLockedPages(v7, v8);
      MiFreePagesFromMdl((ULONG_PTR)v8, 0);
      v2 = 0;
      v7 = v8;
    }
    ExFreePoolWithTag(v7, v2);
  }
}
