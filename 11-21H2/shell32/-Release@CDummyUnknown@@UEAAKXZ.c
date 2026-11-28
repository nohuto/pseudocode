/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BAD40
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x18003495C (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_AddObjectParam @ 0x1800430BC (BindCtx_AddObjectParam.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800BAD18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1801359F0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180135A10 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_RegisterUIWindow @ 0x18016351C (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1801656A2 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x18016753E (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x180174488 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180178518 (BindCtx_RegisterUIWindow_3.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801FB9BC (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x18040027C (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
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
