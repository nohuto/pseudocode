/*
 * XREFs of ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x180211D50
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18020EAE0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180211C44 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetBorderVisualOffset(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *))(*(_QWORD *)a2 + 32LL))(a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x787,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *))(*(_QWORD *)a2 + 48LL))(a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x788,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
