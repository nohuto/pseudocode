/*
 * XREFs of ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z
 * Callees:
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z
 */

__int64 __fastcall DUI_SetDescendentElementBitmap(__int64 a1, __int64 a2, void *a3, char a4, unsigned int a5)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v11; // [rsp+20h] [rbp-18h]

  v8 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( Descendent )
  {
    return DUI_SetElementBitmap(Descendent, (__int64)a3, a4, a5, v11, 0);
  }
  DeleteObject(a3);
  return 2147500037LL;
}
