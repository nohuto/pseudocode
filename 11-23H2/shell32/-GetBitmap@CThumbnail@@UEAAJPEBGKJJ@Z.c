/*
 * XREFs of ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x1803DFED0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E0030 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnail::GetBitmap(CThumbnail *this, PCWSTR pszPath, unsigned int a3, int a4, int a5)
{
  HRESULT BitmapFromShellItem; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  BitmapFromShellItem = -2147467259;
  if ( pszPath )
  {
    ppv = 0LL;
    BitmapFromShellItem = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( BitmapFromShellItem >= 0 )
      BitmapFromShellItem = CThumbnail::GetBitmapFromShellItem(this, (struct IShellItem *)ppv, a3, a4, a5);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  return (unsigned int)BitmapFromShellItem;
}
