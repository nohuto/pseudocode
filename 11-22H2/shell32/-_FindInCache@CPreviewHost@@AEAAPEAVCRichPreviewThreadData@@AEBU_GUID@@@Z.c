/*
 * XREFs of ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1805BD130
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1805BCDB0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18005B7E0 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1805C98C0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

struct CRichPreviewThreadData *__fastcall CPreviewHost::_FindInCache(CPreviewHost *this, const struct _GUID *a2)
{
  CRichPreviewThreadData *v2; // rbx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  char *Ptr; // rax
  CRichPreviewThreadData *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 6);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
      break;
    if ( DPA_GetPtr(v6, i) )
    {
      Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 6), i);
      if ( IsEqualGUID(a2, (const GUID *)(Ptr + 12)) )
      {
        v10 = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 6), i);
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
        v2 = v10;
        if ( v10 && (!*((_QWORD *)v10 + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)v10 + 6, &dwindex) < 0) )
        {
          CRichPreviewThreadData::Release(v10);
          DPA_DeletePtr(*((HDPA *)this + 6), i);
          SafeRelease<CRichPreviewThreadData>(&v10);
          return v10;
        }
        return v2;
      }
    }
  }
  return v2;
}
