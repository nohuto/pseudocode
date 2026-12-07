/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ?Destroy@?$CDPA_Base@VCRichPreviewThreadData@@V?$CTContainer_PolicyUnOwned@VCRichPreviewThreadData@@@@@@QEAAHXZ
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 *     DPA_GetPtr
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // esi
  HDPA *v3; // rbx
  struct _DPA *v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *(_QWORD *)this = &CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)this + 5);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 48);
  while ( 1 )
  {
    v4 = *v3;
    v5 = *v3 ? *(_DWORD *)v4 : 0;
    if ( v2 >= v5 )
    {
      break;
    }
    if ( DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((struct _DPA **)this + 6);
  SafeRelease<IPreviewHostCallback>((__int64 *)this + 3);
  v6 = (HWND)*((_QWORD *)this + 7);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
  {
    CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((struct _DPA **)this + 6);
  }
}
