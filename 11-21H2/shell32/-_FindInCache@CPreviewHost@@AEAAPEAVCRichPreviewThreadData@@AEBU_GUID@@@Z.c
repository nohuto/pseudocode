/*
 * XREFs of ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1805250E0
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180524D70 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18004649C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18052F5E0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

struct CRichPreviewThreadData *__fastcall CPreviewHost::_FindInCache(CPreviewHost *this, const struct _GUID *a2)
{
  CRichPreviewThreadData *v2; // rbx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  char *Ptr; // rax
  __int64 v9; // rcx
  CRichPreviewThreadData *v11; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 6);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    if ( DPA_GetPtr(v6, i) )
    {
      Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 6), i);
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)(Ptr + 12);
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)(Ptr + 12) )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)(Ptr + 20);
      if ( !v9 )
      {
        v11 = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 6), i);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
        v2 = v11;
        if ( v11 && (!*((_QWORD *)v11 + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)v11 + 6, &dwindex) < 0) )
        {
          CRichPreviewThreadData::Release(v11);
          DPA_DeletePtr(*((HDPA *)this + 6), i);
          SafeRelease<CRichPreviewThreadData>(&v11);
          return v11;
        }
        return v2;
      }
    }
  }
  return v2;
}
