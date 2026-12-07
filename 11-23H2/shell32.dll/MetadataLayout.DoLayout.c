/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, unsigned int a3, int a4)
{
  signed int v4; // ebx
  signed int v7; // r12d
  struct DirectUI::Element *v8; // rbx
  int v9; // eax
  _DWORD *v10; // r8
  int v11; // eax
  unsigned __int64 v12; // rdx
  int v13; // r9d
  unsigned int v14; // r14d
  __int64 v15; // rbp
  int v16; // r8d
  _DWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // r13
  unsigned __int16 v20; // ax
  __int64 Descendent; // rax
  DirectUI::Element *v22; // r15
  float ElementScaleFactor; // xmm0_4
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // r8
  const struct DirectUI::PropertyInfo *v28; // rax
  int v29; // esi
  signed int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ebx
  int v34; // ebx
  const struct DirectUI::PropertyInfo *v35; // rax
  int v36; // r9d
  __int64 v37; // r8
  _QWORD *DesiredSize; // rax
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
  __int64 v51; // [rsp+20h] [rbp-88h]
  __int64 v52; // [rsp+28h] [rbp-80h]
  __int64 v53; // [rsp+30h] [rbp-78h]
  __int64 v54; // [rsp+38h] [rbp-70h]
  int v55; // [rsp+40h] [rbp-68h]
  int v56; // [rsp+44h] [rbp-64h]
  int v57; // [rsp+48h] [rbp-60h]
  int v58; // [rsp+4Ch] [rbp-5Ch]
  int v59; // [rsp+50h] [rbp-58h]
  __int64 v60; // [rsp+58h] [rbp-50h]
  __int64 v61; // [rsp+58h] [rbp-50h]
  int i; // [rsp+B0h] [rbp+8h]
  unsigned int v65; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v58 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v58;
  if ( v7 <= 0 )
  {
    v7 = 0;
  }
  if ( !*((_BYTE *)this + 84) )
  {
    v8 = 0LL;
    if ( a2 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>((__int64)a2) )
    {
      v8 = a2;
    }
    v9 = *((_DWORD *)v8 + 92);
    v4 = a3;
    *((_DWORD *)this + 20) = v9;
    *((_BYTE *)this + 84) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v7 )
    {
      v10 = (_DWORD *)*((_QWORD *)this + 5);
      if ( v10 )
      {
        MetadataLayout::_HideElements((__int64)this, (__int64)a2, v10, v4, v7);
        v11 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v13 = 0;
        v56 = v11;
        v14 = 0;
        for ( i = 0; v14 < *((_DWORD *)this + 13); i = v13 )
        {
          if ( v14 > *((_DWORD *)this + 15) )
          {
            break;
          }
          v15 = v14 * *((_DWORD *)this + 12);
          if ( *((_DWORD *)this + 12) )
          {
            v16 = -(int)v15;
            v59 = -(int)v15;
            do
            {
              v17 = (_DWORD *)*((_QWORD *)this + 5);
              v12 = (unsigned int)*v17;
              if ( (unsigned int)v15 >= (*v17 & 0xFFFFFFFu) )
              {
                break;
              }
              v18 = v17 + 2;
              if ( (v12 & 0x10000000) != 0 )
              {
                v18 = (_QWORD *)*v18;
              }
              v19 = v18[v15];
              v57 = v13;
              v55 = *((_DWORD *)this + 14) * (v16 + v15);
              if ( v19 )
              {
                v20 = StrToID((__int64)L"PreviewMetadataLabel");
                Descendent = DirectUI::Element::FindDescendent(v19, v20);
                v22 = (DirectUI::Element *)Descendent;
                if ( Descendent )
                {
                  v60 = *(_QWORD *)DirectUI::Element::GetDesiredSize(Descendent);
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
                  {
                    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v22);
                    v26 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
                    v65 = HIDWORD(v60);
                    if ( SHIDWORD(v60) < v26 )
                    {
                      v65 = v26;
                      v28 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v25, v24, v27);
                      DUI_SetAndScalePhysicalInt(v22, v28, v26);
                    }
                    v4 = a3;
                  }
                  else
                  {
                    v65 = HIDWORD(v60);
                  }
                  v29 = v56 + v60;
                  v30 = v56 + v60;
                  if ( v56 + (int)v60 >= v4 )
                  {
                    v29 = v4;
                    v30 = v4;
                  }
                  v31 = 4LL * v14;
                  v32 = *((_QWORD *)this + 8);
                  v61 = v31;
                  v33 = *(_DWORD *)(v31 + v32);
                  if ( *((_DWORD *)this + 20) )
                  {
                    v34 = v33 - v56;
                    if ( v34 > 0 )
                    {
                      v35 = DirectUI::Element::WidthProp();
                      DUI_SetAndScalePhysicalInt(v22, v35, v34);
                      v31 = v61;
                    }
                    v32 = *((_QWORD *)this + 8);
                    v36 = i;
                    v29 = *(_DWORD *)(v32 + v31);
                    v30 = v29;
                  }
                  else
                  {
                    v36 = i;
                    v57 = i + v33 - v30;
                  }
                  v37 = v65;
                }
                else
                {
                  DesiredSize = (_QWORD *)DirectUI::Element::GetDesiredSize(v19);
                  v36 = i;
                  v37 = (unsigned int)HIDWORD(*DesiredSize);
                  v65 = HIDWORD(*DesiredSize);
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
                if ( v19 == *((_QWORD *)this + 4) )
                {
                  v55 += v58;
                  v40 = (unsigned int)(*((_DWORD *)this + 14) + v58);
                  if ( (int)v37 > (int)v40 )
                  {
                    v40 = 0LL;
                  }
                  v41 = v40;
                  v65 = v40;
                  v42 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v40, v31, v37);
                  DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v42, v41);
                }
                v43 = StrToID((__int64)L"PreviewMetadataControl");
                v44 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v19, v43);
                if ( v44 )
                {
                  v45 = DirectUI::Element::WidthProp();
                  DUI_SetAndScalePhysicalInt(v44, v45, v56 + v39);
                }
                else
                {
                  v46 = StrToID((__int64)L"PreviewMetadataTitleControl");
                  v47 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v19, v46);
                  if ( v47
                    || (v48 = StrToID((__int64)L"PreviewMetadataSubTitleControl"),
                        (v47 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v19, v48)) != 0LL) )
                  {
                    v49 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v47, v49, v29);
                  }
                }
                v4 = a3;
                LODWORD(v54) = v65;
                LODWORD(v53) = v29;
                LODWORD(v52) = v55;
                LODWORD(v51) = v57;
                DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, (unsigned int)v7, v19, v51, v52, v53, v54);
                v16 = v59;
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
