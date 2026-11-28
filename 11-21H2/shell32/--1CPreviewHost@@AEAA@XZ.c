/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x1800464F8
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x180046810 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18004649C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCRichPreviewThreadData@@V?$CTContainer_PolicyUnOwned@VCRichPreviewThreadData@@@@@@QEAAHXZ @ 0x1800464B4 (-Destroy@-$CDPA_Base@VCRichPreviewThreadData@@V-$CTContainer_PolicyUnOwned@VCRichPreviewThreadDa.c)
 *     ??$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z @ 0x180046BF4 (--$SafeRelease@UIPreviewHostCallback@@@@YAXPEAPEAUIPreviewHostCallback@@@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18052F5E0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(CRichPreviewThreadData **this)
{
  int v2; // esi
  HDPA *v3; // rbx
  struct _DPA *v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *this = (CRichPreviewThreadData *)&CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>(this + 5);
  v2 = 0;
  v3 = this + 6;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( v2 >= v5 )
      break;
    if ( DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy(this + 6);
  SafeRelease<IPreviewHostCallback>(this + 3);
  v6 = (HWND)this[7];
  if ( v6 )
  {
    DestroyWindow(v6);
    this[7] = 0LL;
  }
  if ( *v3 )
    CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy(this + 6);
}
