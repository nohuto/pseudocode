/*
 * XREFs of ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z
 * Callers:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z
 * Callees:
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TileUtils::ConvertFileIUriToFilePath(TileUtils *this, struct IUri *a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 **v5; // r8
  BSTR bstrString; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(TileUtils *, BSTR *, unsigned __int16 **))(*(_QWORD *)this + 56LL))(
         this,
         &bstrString,
         a3);
  if ( v4 >= 0 )
  {
    v4 = TileUtils::ConvertFileUriToFilePath(bstrString, (char **)a2, v5);
    SysFreeString(bstrString);
  }
  return (unsigned int)v4;
}
