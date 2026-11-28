/*
 * XREFs of ?GetSize@CDCompMultiWindowThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x18020BDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompMultiWindowThumbnail::GetSize(HTHUMBNAIL *this, struct tagSIZE *a2)
{
  HRESULT ThumbnailSourceSize; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  ThumbnailSourceSize = DwmQueryThumbnailSourceSize(this[74], a2);
  v3 = ThumbnailSourceSize;
  if ( ThumbnailSourceSize >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA99,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)ThumbnailSourceSize);
  return v3;
}
