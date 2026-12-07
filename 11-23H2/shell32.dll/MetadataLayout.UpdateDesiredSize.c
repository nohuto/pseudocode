/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  __int64 v7; // rsi
  struct DirectUI::Element *v8; // r14
  __int64 v10; // rbx
  int v11; // edx
  unsigned int v12; // r13d
  bool v13; // cf
  void *v14; // rdx
  int *LayoutList; // rax
  __int64 v16; // rcx
  _DWORD *v17; // rax
  DirectUI::Element **v18; // rbx
  DirectUI::Element *v19; // rbx
  __int64 v20; // rbp
  float ElementScaleFactor; // xmm0_4
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // r9d
  _DWORD *v25; // r8
  unsigned int v26; // eax
  int v27; // ebx
  int v28; // ebx
  __int64 HDC; // rax
  __int64 v30; // rbp
  unsigned int v31; // r12d
  int v32; // esi
  _DWORD *v33; // rcx
  int v34; // edx
  _QWORD *v35; // rcx
  __int64 v36; // r14
  unsigned __int16 v37; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v39; // rbx
  unsigned __int8 HasContent; // al
  int v41; // r14d
  const struct DirectUI::PropertyInfo *v42; // rax
  __int64 v43; // rdx
  const struct DirectUI::PropertyInfo *v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  int *DesiredSize; // rax
  int v48; // ecx
  __int64 v49; // r9
  int v50; // edx
  __int64 v51; // rdx
  unsigned int v52; // eax
  LONG cx; // [rsp+30h] [rbp-78h]
  int v55; // [rsp+30h] [rbp-78h]
  int v56; // [rsp+38h] [rbp-70h]
  int v57; // [rsp+3Ch] [rbp-6Ch]
  HDC v58; // [rsp+40h] [rbp-68h]
  _BYTE v59[8]; // [rsp+48h] [rbp-60h] BYREF
  struct tagRECT v60; // [rsp+50h] [rbp-58h] BYREF
  __int64 v61; // [rsp+B0h] [rbp+8h] BYREF
  struct DirectUI::Element *v62; // [rsp+B8h] [rbp+10h]
  __int64 v63; // [rsp+C0h] [rbp+18h]
  int v64; // [rsp+C8h] [rbp+20h]

  v63 = a3;
  v62 = a2;
  v7 = a3;
  v8 = a2;
  if ( !*((_BYTE *)this + 84) )
  {
    v10 = 0LL;
    if ( a3 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>(a3) )
    {
      v10 = v7;
    }
    *((_DWORD *)this + 20) = *(_DWORD *)(v10 + 368);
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
  {
    v12 = (unsigned int)v14;
  }
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, v14);
  LayoutList = MetadataLayout::_GetLayoutList((__int64)this, v7);
  *((_QWORD *)this + 5) = LayoutList;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v12 )
  {
    if ( LayoutList )
    {
      MetadataLayout::_ResetWidth(v16, LayoutList);
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v12;
  }
  v17 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v17 && (*v17 & 0xFFFFFFF) != 0 )
  {
    v18 = (DirectUI::Element **)(v17 + 2);
    if ( (*v17 & 0x10000000) != 0 )
    {
      v18 = (DirectUI::Element **)*v18;
    }
    v19 = *v18;
    v20 = a6;
    if ( v19 )
    {
      DirectUI::Element::_UpdateDesiredSize((__int64)v19, (__int64)&v61, a4, v12, a6);
      v61 = *(_QWORD *)DirectUI::Element::GetDesiredSize((__int64)v19);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
      {
        ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v19);
        v22 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
        v23 = HIDWORD(v61);
        if ( SHIDWORD(v61) < v22 )
        {
          v23 = v22;
        }
      }
      else
      {
        v23 = HIDWORD(v61);
      }
      *((_DWORD *)this + 14) = v23;
      if ( v23 > 0 )
      {
        *((_DWORD *)this + 12) = (int)v12 / v23;
      }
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
    v64 = DirectUI::RelPixToPixel((DirectUI *)(v27 != 0 ? 159 : 115));
    v56 = DirectUI::RelPixToPixel((DirectUI *)(v27 != 0 ? 91 : 135));
    v57 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v28 = 0;
    LODWORD(v61) = 0;
    LODWORD(a5) = a4 - v56;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v30 = 0LL;
    v58 = (HDC)HDC;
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
            {
              break;
            }
            v35 = v33 + 2;
            if ( (v34 & 0x10000000) != 0 )
            {
              v35 = (_QWORD *)*v35;
            }
            v36 = v35[v31];
            if ( v36 )
            {
              DirectUI::Element::_UpdateDesiredSize(v36, (__int64)v59, a4, v12, a6);
              v37 = StrToID((__int64)L"PreviewMetadataLabel");
              Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v36, v37);
              v39 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(v58, Descendent).cx;
                  v60 = 0LL;
                  HasContent = DirectUI::Element::HasContent((__int64)v39);
                  DUI_GetExtentToContentMargins(v39, &v60, HasContent);
                  v55 = v60.left + v60.right + cx;
                  if ( v55 <= (int)a5 )
                  {
                    DirectUI::Element::SetTooltip((__int64)v39, 0LL);
                    v41 = v55;
                  }
                  else
                  {
                    v41 = (int)a5;
                    v42 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v42, v41);
                    LOBYTE(v43) = 1;
                    DirectUI::Element::SetTooltip((__int64)v39, v43);
                  }
                }
                else
                {
                  v41 = *(_QWORD *)DirectUI::Element::GetDesiredSize((__int64)Descendent);
                  if ( v41 > v64 )
                  {
                    v41 = v64;
                    v44 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v44, v41);
                  }
                }
                v45 = *((_QWORD *)this + 8);
                v46 = *(_DWORD *)(v45 + 4 * v30);
                if ( v46 <= v41 + v56 )
                {
                  v46 = v41 + v56;
                }
                *(_DWORD *)(v45 + 4 * v30) = v46;
              }
              else
              {
                DesiredSize = (int *)DirectUI::Element::GetDesiredSize(v36);
                v48 = v57;
                v49 = *((_QWORD *)this + 8);
                if ( *DesiredSize < v57 )
                {
                  v48 = *DesiredSize;
                }
                v50 = *(_DWORD *)(v49 + 4 * v30);
                if ( v50 <= v48 )
                {
                  v50 = v57;
                  if ( *DesiredSize < v57 )
                  {
                    v50 = *DesiredSize;
                  }
                }
                *(_DWORD *)(v49 + 4 * v30) = v50;
              }
            }
            ++v31;
          }
          while ( v31 - v32 < *((_DWORD *)this + 12) );
          v28 = v61;
        }
        v51 = *((_QWORD *)this + 8);
        v28 += *(_DWORD *)(v51 + 4 * v30);
        LODWORD(v61) = v28;
        if ( v28 > (int)a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v52 = a4;
            if ( *(_DWORD *)(v51 + 4 * v30) < (signed int)a4 )
            {
              v52 = *(_DWORD *)(v51 + 4 * v30);
            }
            *(_DWORD *)(v51 + 4 * v30) = v52;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v30;
        }
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < *((_DWORD *)this + 13) );
      v7 = v63;
      v8 = v62;
    }
    if ( !*((_DWORD *)this + 20) )
    {
      MetadataLayout::_AddSaveCancelButtons(
        (__int64)this,
        v7,
        *((_DWORD **)this + 5),
        *((_DWORD *)this + 12) * (*((_DWORD *)this + 15) + 1));
    }
  }
  return (struct tagSIZE)v8;
}
