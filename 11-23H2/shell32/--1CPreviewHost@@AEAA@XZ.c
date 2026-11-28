/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18005C5E4
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18005C6C0 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCRichPreviewThreadData@@V?$CTContainer_PolicyUnOwned@VCRichPreviewThreadData@@@@@@QEAAHXZ @ 0x18005C67C (-Destroy@-$CDPA_Base@VCRichPreviewThreadData@@V-$CTContainer_PolicyUnOwned@VCRichPreviewThreadDa.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18005C800 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ??$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z @ 0x18005C818 (--$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1805C8FB0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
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
  SafeRelease<CRichPreviewThreadData>((char *)this + 40);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 48);
  while ( 1 )
  {
    v4 = *v3;
    v5 = *v3 ? *(_DWORD *)v4 : 0;
    if ( v2 >= v5 )
      break;
    if ( DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((char *)this + 48);
  SafeRelease<IPreviewHostCallback>((char *)this + 24);
  v6 = (HWND)*((_QWORD *)this + 7);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
    CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((char *)this + 48);
}
