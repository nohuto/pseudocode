/*
 * XREFs of LoadImageRes @ 0x180317E24
 * Callers:
 *     ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x180570CA0 (-_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x180570D70 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180623D5C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 LoadImageRes()
{
  unsigned int v0; // ebx
  HMODULE Library; // rax

  v0 = 0;
  if ( g_hinstImageRes )
    return 1;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  if ( Library
    && _InterlockedCompareExchange64((volatile signed __int64 *)&g_hinstImageRes, (signed __int64)Library, 0LL) )
  {
    FreeLibrary(Library);
  }
  if ( g_hinstImageRes )
    return 1;
  return v0;
}
