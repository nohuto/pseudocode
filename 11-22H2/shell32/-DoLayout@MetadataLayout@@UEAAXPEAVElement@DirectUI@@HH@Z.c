/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1805BC090
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800414BC (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x18011F9B4 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1801E01D8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804169D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805BC030 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x1805BCAE0 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // ebx
  int v7; // r12d
  struct DirectUI::Element *v8; // rbx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  unsigned __int64 v12; // rdx
  int v13; // r9d
  unsigned int v14; // r14d
  __int64 v15; // rbp
  int v16; // r8d
  _DWORD *v17; // rcx
  _QWORD *v18; // rcx
  DirectUI::Element *v19; // r13
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // r15
  float ElementScaleFactor; // xmm0_4
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // r8
  const struct DirectUI::PropertyInfo *v28; // rax
  int v29; // esi
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ebx
  int v34; // ebx
  const struct DirectUI::PropertyInfo *v35; // rax
  int v36; // r9d
  unsigned __int64 v37; // r8
  const struct tagSIZE *DesiredSize; // rax
  int v39; // ebx
  __int64 v40; // rcx
  int v41; // r15d
  const struct DirectUI::PropertyInfo *v42; // rax
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // r15
  const struct DirectUI::PropertyInfo *v45; // rax
  unsigned __int16 v46; // ax
  struct DirectUI::Element *v47; // rbx
  unsigned __int16 v48; // ax
  const struct DirectUI::PropertyInfo *v49; // rax
  __int64 v50; // rcx
  int v51; // [rsp+40h] [rbp-68h]
  int v52; // [rsp+44h] [rbp-64h]
  int v53; // [rsp+48h] [rbp-60h]
  int v54; // [rsp+4Ch] [rbp-5Ch]
  int v55; // [rsp+50h] [rbp-58h]
  __int64 v56; // [rsp+58h] [rbp-50h]
  __int64 v57; // [rsp+58h] [rbp-50h]
  int i; // [rsp+B0h] [rbp+8h]
  unsigned int v61; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v54 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v54;
  if ( v7 <= 0 )
    v7 = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    v8 = 0LL;
    if ( a2 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>((__int64)a2) )
      v8 = a2;
    v9 = *((_DWORD *)v8 + 92);
    v4 = a3;
    *((_DWORD *)this + 20) = v9;
    *((_BYTE *)this + 84) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v7 )
    {
      v10 = *((_QWORD *)this + 5);
      if ( v10 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v10, v4, v7);
        v11 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v13 = 0;
        v52 = v11;
        v14 = 0;
        for ( i = 0; v14 < *((_DWORD *)this + 13); i = v13 )
        {
          if ( v14 > *((_DWORD *)this + 15) )
            break;
          v15 = v14 * *((_DWORD *)this + 12);
          if ( *((_DWORD *)this + 12) )
          {
            v16 = -(int)v15;
            v55 = -(int)v15;
            do
            {
              v17 = (_DWORD *)*((_QWORD *)this + 5);
              v12 = (unsigned int)*v17;
              if ( (unsigned int)v15 >= (*v17 & 0xFFFFFFFu) )
                break;
              v18 = v17 + 2;
              if ( (v12 & 0x10000000) != 0 )
                v18 = (_QWORD *)*v18;
              v19 = (DirectUI::Element *)v18[v15];
              v53 = v13;
              v51 = *((_DWORD *)this + 14) * (v16 + v15);
              if ( v19 )
              {
                v20 = StrToID(L"PreviewMetadataLabel");
                Descendent = DirectUI::Element::FindDescendent(v19, v20);
                v22 = Descendent;
                if ( Descendent )
                {
                  v56 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
                  {
                    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v22);
                    v26 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
                    v61 = HIDWORD(v56);
                    if ( SHIDWORD(v56) < v26 )
                    {
                      v61 = v26;
                      v28 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v25, v24, v27);
                      DUI_SetAndScalePhysicalInt(v22, v28, v26);
                    }
                    v4 = a3;
                  }
                  else
                  {
                    v61 = HIDWORD(v56);
                  }
                  v29 = v52 + v56;
                  v30 = v52 + v56;
                  if ( v52 + (int)v56 >= v4 )
                  {
                    v29 = v4;
                    v30 = v4;
                  }
                  v31 = 4LL * v14;
                  v32 = *((_QWORD *)this + 8);
                  v57 = v31;
                  v33 = *(_DWORD *)(v31 + v32);
                  if ( *((_DWORD *)this + 20) )
                  {
                    v34 = v33 - v52;
                    if ( v34 > 0 )
                    {
                      v35 = DirectUI::Element::WidthProp();
                      DUI_SetAndScalePhysicalInt(v22, v35, v34);
                      v31 = v57;
                    }
                    v32 = *((_QWORD *)this + 8);
                    v36 = i;
                    v29 = *(_DWORD *)(v32 + v31);
                    v30 = v29;
                  }
                  else
                  {
                    v36 = i;
                    v53 = i + v33 - v30;
                  }
                  v37 = v61;
                }
                else
                {
                  DesiredSize = DirectUI::Element::GetDesiredSize(v19);
                  v36 = i;
                  v37 = HIDWORD(*(unsigned __int64 *)DesiredSize);
                  v61 = HIDWORD(*(unsigned __int64 *)DesiredSize);
                  v31 = 4LL * v14;
                  v32 = *((_QWORD *)this + 8);
                  v29 = *(_DWORD *)(v31 + v32);
                  v30 = v29;
                }
                v39 = 0;
                if ( v14 == *((_DWORD *)this + 15) )
                {
                  v39 = a3 - *(_DWORD *)(v31 + v32) - v36;
                  v29 = v30 + v39;
                }
                if ( v19 == *((DirectUI::Element **)this + 4) )
                {
                  v51 += v54;
                  v40 = (unsigned int)(*((_DWORD *)this + 14) + v54);
                  if ( (int)v37 > (int)v40 )
                    v40 = 0LL;
                  v41 = v40;
                  v61 = v40;
                  v42 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v40, v31, v37);
                  DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v42, v41);
                }
                v43 = StrToID(L"PreviewMetadataControl");
                v44 = DirectUI::Element::FindDescendent(v19, v43);
                if ( v44 )
                {
                  v45 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v44, v45, v52 + v39);
                }
                else
                {
                  v46 = StrToID(L"PreviewMetadataTitleControl");
                  v47 = DirectUI::Element::FindDescendent(v19, v46);
                  if ( v47
                    || (v48 = StrToID(L"PreviewMetadataSubTitleControl"),
                        (v47 = DirectUI::Element::FindDescendent(v19, v48)) != 0LL) )
                  {
                    v49 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v47, v49, v29);
                  }
                }
                v4 = a3;
                DirectUI::Layout::UpdateLayoutRect(a2, a3, v7, v19, v53, v51, v29, v61);
                v16 = v55;
                v13 = i;
              }
              v15 = (unsigned int)(v15 + 1);
            }
            while ( (unsigned int)(v16 + v15) < *((_DWORD *)this + 12) );
          }
          v50 = v14++;
          v13 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v50);
        }
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v12);
      }
    }
  }
}
