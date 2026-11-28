/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D0920
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x180026780 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_AddObjectParam_0 @ 0x18002823C (BindCtx_AddObjectParam_0.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18002830C (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x18010CCD4 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18011A2A4 (BindCtx_RegisterUIWindow_0.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x18016A3A0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x18016A3C0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18019F308 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x1801A9726 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x1801D2CAE (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x1801DD18A (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1804847D4 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this, 0x40uLL);
    return 0LL;
  }
  return result;
}
