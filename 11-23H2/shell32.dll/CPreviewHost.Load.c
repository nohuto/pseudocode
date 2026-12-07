/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2)
{
  __int64 result; // rax
  __int64 v5; // r9
  CRichPreviewThreadData *v6; // rbx
  CRichPreviewThreadData **v7; // r14
  unsigned int v8; // r8d
  struct CRichPreviewThreadData *v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-38h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
    {
      return 2147946704LL;
    }
    result = GetPreviewerCLSID(a2, &v11, (enum HANDLERFLAGS *)&v10);
    if ( (int)result >= 0 )
    {
      v9 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v11);
      v6 = v9;
      v7 = this + 5;
      if ( v9 )
      {
        if ( *v7 )
        {
          CRichPreviewThreadData::_PostMessageToBGThread(*v7, 0x404u, 0LL, 0LL);
        }
      }
      else
      {
        result = CPreviewHost::_CreateAndAddToCache((__int64)this, &v11, v10, v5, &v9);
        if ( (int)result < 0 )
        {
          return result;
        }
        v6 = v9;
      }
      SafeRelease<CRichPreviewThreadData>(this + 5);
      v8 = ++*((_DWORD *)this + 8);
      *v7 = v6;
      return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v6, (IUnknown *)a2, v8);
    }
  }
  return result;
}
