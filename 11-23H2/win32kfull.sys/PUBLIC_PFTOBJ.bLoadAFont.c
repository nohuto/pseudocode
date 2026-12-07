/*
 * XREFs of ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 * Callers:
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?vInitEmergencyStockFont@@YAXPEBG@Z
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     bInitOneStockFontInternal
 *     bInitSystemFont
 *     GreEudcLoadLinkW
 * Callees:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     cCapString
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadAFont(
        struct PFT **this,
        WCHAR *a2,
        unsigned int *a3,
        unsigned int a4,
        struct PFF **a5,
        struct _EUDCLOAD *a6,
        int a7)
{
  __int64 v7; // rbx
  unsigned int v12; // ebx
  WCHAR *v13; // rax
  unsigned __int16 *v14; // rdi
  unsigned int Fonts; // ebx
  size_t v17; // [rsp+28h] [rbp-60h]

  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  v12 = v7 + 1;
  if ( v12 > 0x1388000 )
  {
    return 0LL;
  }
  v13 = (WCHAR *)AllocFreeTmpBuffer(2 * v12);
  v14 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  cCapString(v13, a2, v12);
  LODWORD(v17) = 0;
  Fonts = PUBLIC_PFTOBJ::bLoadFonts(this, v14, v12, 1u, 0LL, v17, a3, a4, a5, 0, 0, a6, a7, 0);
  FreeTmpBuffer((__int64)v14);
  return Fonts;
}
