/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BBCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18004640C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x180121014 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801D7500 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1801D75FA (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x1801D76E8 (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1801E0648 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804161B0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805BB720 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1805BC288 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180690C84 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180690F28 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // rsi
  struct DirectUI::Element *v8; // r14
  struct DirectUI::Element *v10; // rbx
  int v11; // edx
  unsigned int v12; // r13d
  bool v13; // cf
  void *v14; // rdx
  int *LayoutList; // rax
  __int64 v16; // rcx
  _DWORD *v17; // rax
  DirectUI::Element **v18; // rbx
  DirectUI::Element *v19; // rbx
  DirectUI::DCSurface *v20; // rbp
  float ElementScaleFactor; // xmm0_4
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // r9d
  _DWORD *v25; // r8
  unsigned int v26; // eax
  int v27; // ebx
  int v28; // ebx
  HDC HDC; // rax
  __int64 v30; // rbp
  unsigned int v31; // r12d
  int v32; // esi
  _DWORD *v33; // rcx
  int v34; // edx
  _QWORD *v35; // rcx
  DirectUI::Element *v36; // r14
  unsigned __int16 v37; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v39; // rbx
  bool HasContent; // al
  int v41; // r14d
  const struct DirectUI::PropertyInfo *v42; // rax
  const struct DirectUI::PropertyInfo *v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v47; // ecx
  __int64 v48; // r9
  LONG v49; // edx
  __int64 v50; // rdx
  int v51; // eax
  LONG cx; // [rsp+30h] [rbp-78h]
  int v54; // [rsp+30h] [rbp-78h]
  int v55; // [rsp+38h] [rbp-70h]
  LONG v56; // [rsp+3Ch] [rbp-6Ch]
  HDC v57; // [rsp+40h] [rbp-68h]
  char v58; // [rsp+48h] [rbp-60h] BYREF
  struct tagRECT v59; // [rsp+50h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B0h] [rbp+8h] BYREF
  struct DirectUI::Element *v61; // [rsp+B8h] [rbp+10h]
  struct DirectUI::Element *v62; // [rsp+C0h] [rbp+18h]
  int v63; // [rsp+C8h] [rbp+20h]

  v62 = (struct DirectUI::Element *)a3;
  v61 = a2;
  v7 = (struct DirectUI::Element *)a3;
  v8 = a2;
  if ( !*((_BYTE *)this + 84) )
  {
    v10 = 0LL;
    if ( a3 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>(a3) )
      v10 = v7;
    *((_DWORD *)this + 20) = *((_DWORD *)v10 + 92);
    *((_BYTE *)this + 84) = 1;
  }
  v11 = (int)a5;
  v12 = 0;
  v13 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v8 + 1) = (_DWORD)a5;
  *(_DWORD *)v8 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v14 = (void *)(v11 - (v13 ? 16 : 6));
  if ( (int)v14 >= 0 )
    v12 = (unsigned int)v14;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, v14);
  LayoutList = MetadataLayout::_GetLayoutList(this, v7);
  *((_QWORD *)this + 5) = LayoutList;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v12 )
  {
    if ( LayoutList )
      MetadataLayout::_ResetWidth(v16, LayoutList);
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v12;
  }
  v17 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v17 && (*v17 & 0xFFFFFFF) != 0 )
  {
    v18 = (DirectUI::Element **)(v17 + 2);
    if ( (*v17 & 0x10000000) != 0 )
      v18 = (DirectUI::Element **)*v18;
    v19 = *v18;
    v20 = a6;
    if ( v19 )
    {
      DirectUI::Element::_UpdateDesiredSize(v19, (unsigned int)&v60, a4, (struct DirectUI::Surface *)v12);
      v60 = (__int64)*DirectUI::Element::GetDesiredSize(v19);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
      {
        ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v19);
        v22 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
        v23 = HIDWORD(v60);
        if ( SHIDWORD(v60) < v22 )
          v23 = v22;
      }
      else
      {
        v23 = HIDWORD(v60);
      }
      *((_DWORD *)this + 14) = v23;
      if ( v23 > 0 )
        *((_DWORD *)this + 12) = (int)v12 / v23;
      MetadataLayout::_AddSpacerIfNeeded((__int64)this, v7, *((_DWORD **)this + 5));
      v24 = *((_DWORD *)this + 12);
      if ( v24 )
      {
        v25 = (_DWORD *)*((_QWORD *)this + 5);
        v26 = (v24 + (*v25 & 0xFFFFFFF) - 1) / v24;
        *((_DWORD *)this + 13) = v26;
        if ( v26 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons((__int64)this, v7, v25, v24);
          }
          *((_QWORD *)this + 8) = wil::details::heap_allocator::allocate(4LL * *((unsigned int *)this + 13));
        }
      }
    }
  }
  else
  {
    v20 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v27 = *((_DWORD *)this + 20);
    v63 = DirectUI::RelPixToPixel((DirectUI *)(v27 != 0 ? 159 : 115));
    v55 = DirectUI::RelPixToPixel((DirectUI *)(v27 != 0 ? 91 : 135));
    v56 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v28 = 0;
    LODWORD(v60) = 0;
    LODWORD(a5) = a4 - v55;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v30 = 0LL;
    v57 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v31 = v30 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v32 = v30 * *((_DWORD *)this + 12);
          do
          {
            v33 = (_DWORD *)*((_QWORD *)this + 5);
            v34 = *v33;
            if ( v31 >= (*v33 & 0xFFFFFFFu) )
              break;
            v35 = v33 + 2;
            if ( (v34 & 0x10000000) != 0 )
              v35 = (_QWORD *)*v35;
            v36 = (DirectUI::Element *)v35[v31];
            if ( v36 )
            {
              DirectUI::Element::_UpdateDesiredSize(v36, (unsigned int)&v58, a4, (struct DirectUI::Surface *)v12);
              v37 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v36, v37);
              v39 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(v57, Descendent).cx;
                  v59 = 0LL;
                  HasContent = DirectUI::Element::HasContent(v39);
                  DUI_GetExtentToContentMargins(v39, &v59, HasContent);
                  v54 = v59.left + v59.right + cx;
                  if ( v54 <= (int)a5 )
                  {
                    DirectUI::Element::SetTooltip(v39, 0);
                    v41 = v54;
                  }
                  else
                  {
                    v41 = (int)a5;
                    v42 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v42, v41);
                    DirectUI::Element::SetTooltip(v39, 1);
                  }
                }
                else
                {
                  v41 = (int)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( v41 > v63 )
                  {
                    v41 = v63;
                    v43 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v43, v41);
                  }
                }
                v44 = *((_QWORD *)this + 8);
                v45 = *(_DWORD *)(v44 + 4 * v30);
                if ( v45 <= v41 + v55 )
                  v45 = v41 + v55;
                *(_DWORD *)(v44 + 4 * v30) = v45;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v36);
                v47 = v56;
                v48 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v56 )
                  v47 = DesiredSize->cx;
                v49 = *(_DWORD *)(v48 + 4 * v30);
                if ( v49 <= v47 )
                {
                  v49 = v56;
                  if ( DesiredSize->cx < v56 )
                    v49 = DesiredSize->cx;
                }
                *(_DWORD *)(v48 + 4 * v30) = v49;
              }
            }
            ++v31;
          }
          while ( v31 - v32 < *((_DWORD *)this + 12) );
          v28 = v60;
        }
        v50 = *((_QWORD *)this + 8);
        v28 += *(_DWORD *)(v50 + 4 * v30);
        LODWORD(v60) = v28;
        if ( v28 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v51 = a4;
            if ( *(_DWORD *)(v50 + 4 * v30) < a4 )
              v51 = *(_DWORD *)(v50 + 4 * v30);
            *(_DWORD *)(v50 + 4 * v30) = v51;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v30;
        }
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < *((_DWORD *)this + 13) );
      v7 = v62;
      v8 = v61;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(
        (__int64)this,
        v7,
        *((_DWORD **)this + 5),
        *((_DWORD *)this + 12) * (*((_DWORD *)this + 15) + 1));
  }
  return (struct tagSIZE)v8;
}
