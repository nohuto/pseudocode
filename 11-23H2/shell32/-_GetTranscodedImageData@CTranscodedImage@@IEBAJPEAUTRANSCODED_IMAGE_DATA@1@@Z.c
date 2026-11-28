/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800DE8B8
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800DE7A8 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D9E50 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImageData(
        const WCHAR *this,
        struct CTranscodedImage::TRANSCODED_IMAGE_DATA *a2)
{
  char v4; // bl
  unsigned int v5; // edi
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 1;
  v5 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    cbData = 800;
    if ( !RegQueryValueExW(hKey, this + 566, 0LL, &Type, (LPBYTE)a2, &cbData) && Type == 3 && cbData == 800 )
    {
      if ( *(_WORD *)a2 != 0xC37A || *((_WORD *)a2 + 1) != 1 )
        v4 = 0;
      v5 = v4 == 0 ? 0x80004005 : 0;
    }
    RegCloseKey(hKey);
  }
  return v5;
}
