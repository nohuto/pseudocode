/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?Release@CDummyUnknown@@W7EAAKXZ
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ
 *     BindCtx_AddObjectParam_0
 *     BindCtx_RegisterFolderEnumMode
 *     BindCtx_RegisterFolderEnumMode_0
 *     BindCtx_RegisterUIWindow
 *     BindCtx_RegisterUIWindow_0
 *     BindCtx_RegisterUIWindow_1
 *     BindCtx_RegisterUIWindow_2
 *     BindCtx_RegisterUIWindow_3
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
