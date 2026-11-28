/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180524D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18004649C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1804058E8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180524CC0 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180524FFC (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1805250E0 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x18052F478 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805304DC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2)
{
  __int64 result; // rax
  CRichPreviewThreadData *v5; // rbx
  CRichPreviewThreadData *v6; // rcx
  unsigned int v7; // r8d
  struct CRichPreviewThreadData *v8; // [rsp+30h] [rbp-48h]
  unsigned int v9; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v10; // [rsp+40h] [rbp-38h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
      return 2147946704LL;
    result = GetPreviewerCLSID(a2, &v10, (enum HANDLERFLAGS *)&v9);
    if ( (int)result >= 0 )
    {
      v8 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v10);
      v5 = v8;
      if ( v8 )
      {
        v6 = this[5];
        if ( v6 )
          CRichPreviewThreadData::_PostMessageToBGThread(v6, 0x404u, 0LL, 0LL);
      }
      else
      {
        result = CPreviewHost::_CreateAndAddToCache(this, &v10, v9);
        if ( (int)result < 0 )
          return result;
        v5 = v8;
      }
      SafeRelease<CRichPreviewThreadData>(this + 5);
      v7 = ++*((_DWORD *)this + 8);
      this[5] = v5;
      return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v5, a2, v7);
    }
  }
  return result;
}
