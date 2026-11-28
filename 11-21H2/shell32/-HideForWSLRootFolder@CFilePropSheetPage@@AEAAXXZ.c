/*
 * XREFs of ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x1803DA64C
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803F4AE8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::HideForWSLRootFolder(CFilePropSheetPage *this)
{
  const WCHAR *v1; // rbx
  const WCHAR *v3; // rax
  int *v4; // rbx
  HWND DlgItem; // rax
  _OWORD v6[4]; // [rsp+20h] [rbp-68h] BYREF
  int v7; // [rsp+60h] [rbp-28h]
  char v8; // [rsp+64h] [rbp-24h] BYREF

  v1 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( v1 && (PathIsPrefixW(L"\\\\wsl", *((LPCWSTR *)this + 3)) || PathIsPrefixW(L"\\\\wsl$", v1)) )
  {
    v3 = PathSkipRootW(v1);
    if ( v3 )
    {
      if ( !PathFindNextComponentW(v3) )
      {
        v4 = (int *)v6;
        v6[0] = _mm_load_si128((const __m128i *)&_xmm);
        v6[1] = _mm_load_si128((const __m128i *)&_xmm);
        v6[2] = _mm_load_si128((const __m128i *)&_xmm);
        v6[3] = _mm_load_si128((const __m128i *)&_xmm);
        v7 = 13154;
        do
        {
          DlgItem = GetDlgItem(*((HWND *)this + 2), *v4);
          if ( DlgItem )
            DestroyWindow(DlgItem);
          ++v4;
        }
        while ( v4 != (int *)&v8 );
      }
    }
  }
}
