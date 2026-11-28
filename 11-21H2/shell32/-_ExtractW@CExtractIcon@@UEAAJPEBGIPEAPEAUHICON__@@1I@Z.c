/*
 * XREFs of ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180105A00
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetImageLists @ 0x18006A5B0 (Shell_GetImageLists.c)
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ImageList_GetIcon @ 0x1805DEC98 (ImageList_GetIcon.c)
 */

__int64 __fastcall CExtractIcon::_ExtractW(
        CExtractIcon *this,
        const unsigned __int16 *a2,
        int a3,
        HICON *a4,
        HICON *phiconSmall,
        UINT nIconSize)
{
  UINT v9; // ebx
  __int64 v10; // rax
  UINT v11; // r8d
  unsigned int v12; // ebx
  HICON *v14; // rsi
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-18h] BYREF
  HIMAGELIST phiml; // [rsp+50h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 32) & 8) == 0 )
    goto LABEL_2;
  v12 = 0;
  if ( *a2 != 42 || a2[1] )
  {
    a3 = 0;
LABEL_2:
    v9 = *((_DWORD *)this + 8);
    v10 = Global_WindowsStorage_Untyped_rgshil(this);
    v11 = v9 | 0x100;
    if ( (unsigned __int16)nIconSize <= *(int *)(v10 + 64) )
      v11 = v9;
    return (unsigned int)SHDefExtractIconW(a2, a3, v11, a4, phiconSmall, nIconSize);
  }
  Shell_GetImageLists(&phiml, &phimlSmall);
  if ( a4 )
    *a4 = ImageList_GetIcon(phiml, a3, 0);
  v14 = phiconSmall;
  if ( phiconSmall )
    *v14 = ImageList_GetIcon(phimlSmall, a3, 0);
  return v12;
}
