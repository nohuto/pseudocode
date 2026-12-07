/*
 * XREFs of ?SetViewport@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJUMilRectF@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??9@YA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetViewport(
        __int64 a1,
        __int128 *a2)
{
  _OWORD *v2; // r8
  __int64 *v3; // r9
  __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(_OWORD *)(a1 + 104);
  v7 = *a2;
  if ( operator!=((float *)&v7, (float *)&v6) )
  {
    v4 = *v3;
    *(_OWORD *)(v3 + 13) = *v2;
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v4 + 72))(v3, 0LL, 0LL);
  }
  return 0LL;
}
