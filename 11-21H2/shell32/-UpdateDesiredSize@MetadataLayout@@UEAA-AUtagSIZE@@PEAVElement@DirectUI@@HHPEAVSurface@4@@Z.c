/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805243F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18001F48C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FC454 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x180175ACA (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180523D50 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1805248B0 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1805249B4 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180524B58 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1805E3C58 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1805E3F08 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1805E43F0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        signed int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // rsi
  struct DirectUI::Element *v8; // r15
  struct DirectUI::Element *v10; // rbx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // r12d
  int v14; // ecx
  DirectUI **LayoutList; // rax
  __int64 v16; // rcx
  _DWORD *v17; // rax
  int v18; // ecx
  DirectUI::Element **v19; // rax
  DirectUI::Element *v20; // rbx
  DirectUI::DCSurface *v21; // r14
  unsigned __int64 v22; // rcx
  unsigned int v23; // r9d
  unsigned int v24; // eax
  int v25; // ebx
  int v26; // ebx
  HDC HDC; // rax
  __int64 v28; // r14
  unsigned int v29; // r13d
  int v30; // esi
  _DWORD *v31; // rcx
  int v32; // edx
  _QWORD *v33; // rcx
  DirectUI::Element *v34; // r15
  unsigned __int16 v35; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v37; // rbx
  bool HasContent; // al
  int v39; // r15d
  const struct DirectUI::PropertyInfo *v40; // rax
  const struct DirectUI::PropertyInfo *v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v45; // ecx
  __int64 v46; // r9
  LONG v47; // edx
  __int64 v48; // rdx
  int v49; // eax
  LONG cx; // [rsp+30h] [rbp-78h]
  int v52; // [rsp+30h] [rbp-78h]
  int v53; // [rsp+38h] [rbp-70h]
  LONG v54; // [rsp+3Ch] [rbp-6Ch]
  HDC v55; // [rsp+40h] [rbp-68h]
  char v56; // [rsp+48h] [rbp-60h] BYREF
  struct tagRECT v57; // [rsp+50h] [rbp-58h] BYREF
  int v58; // [rsp+B0h] [rbp+8h] BYREF
  struct DirectUI::Element *v59; // [rsp+B8h] [rbp+10h]
  struct DirectUI::Element *v60; // [rsp+C0h] [rbp+18h]
  int v61; // [rsp+C8h] [rbp+20h]

  v60 = (struct DirectUI::Element *)a3;
  v59 = a2;
  v7 = (struct DirectUI::Element *)a3;
  v8 = a2;
  if ( *((_BYTE *)this + 84) )
  {
    v11 = *((_DWORD *)this + 20);
  }
  else
  {
    v10 = 0LL;
    if ( a3 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>(a3) )
      v10 = v7;
    v11 = *((_DWORD *)v10 + 92);
    *((_DWORD *)this + 20) = v11;
    *((_BYTE *)this + 84) = 1;
  }
  v12 = (int)a5;
  *((_DWORD *)v8 + 1) = (_DWORD)a5;
  v13 = 0;
  *(_DWORD *)v8 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v14 = v12 - (v11 != 0 ? 16 : 6);
  if ( v14 >= 0 )
    v13 = v14;
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, a2);
  LayoutList = MetadataLayout::_GetLayoutList(this, v7);
  *((_QWORD *)this + 5) = LayoutList;
  if ( *((_QWORD *)this + 9) != __PAIR64__(v13, a4) )
  {
    if ( LayoutList )
      MetadataLayout::_ResetWidth(v16, LayoutList);
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v13;
  }
  v17 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v17 && (v18 = *v17, (*v17 & 0xFFFFFFF) != 0) )
  {
    v19 = (DirectUI::Element **)(v17 + 2);
    if ( (v18 & 0x10000000) != 0 )
      v19 = (DirectUI::Element **)*v19;
    v20 = *v19;
    v21 = a6;
    if ( *v19 )
    {
      DirectUI::Element::_UpdateDesiredSize(v20, (unsigned int)&v58, a4, (struct DirectUI::Surface *)v13);
      v22 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v20));
      *((_DWORD *)this + 14) = v22;
      if ( (int)v22 > 0 )
        *((_DWORD *)this + 12) = (int)v13 / (int)v22;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v23 = *((_DWORD *)this + 12);
      if ( v23 )
      {
        v24 = (v23 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v23;
        *((_DWORD *)this + 13) = v24;
        if ( v24 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
            v24 = *((_DWORD *)this + 13);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * v24));
        }
      }
    }
  }
  else
  {
    v21 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v25 = *((_DWORD *)this + 20);
    v61 = DirectUI::RelPixToPixel((DirectUI *)(v25 != 0 ? 159 : 115));
    v53 = DirectUI::RelPixToPixel((DirectUI *)(v25 != 0 ? 91 : 135));
    v54 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v26 = 0;
    v58 = 0;
    LODWORD(a5) = a4 - v53;
    HDC = DirectUI::DCSurface::GetHDC(v21);
    v28 = 0LL;
    v55 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v29 = v28 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v30 = v28 * *((_DWORD *)this + 12);
          do
          {
            v31 = (_DWORD *)*((_QWORD *)this + 5);
            v32 = *v31;
            if ( v29 >= (*v31 & 0xFFFFFFFu) )
              break;
            v33 = v31 + 2;
            if ( (v32 & 0x10000000) != 0 )
              v33 = (_QWORD *)*v33;
            v34 = (DirectUI::Element *)v33[v29];
            if ( v34 )
            {
              DirectUI::Element::_UpdateDesiredSize(v34, (unsigned int)&v56, a4, (struct DirectUI::Surface *)v13);
              v35 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v34, v35);
              v37 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(v55, Descendent).cx;
                  v57 = 0LL;
                  HasContent = DirectUI::Element::HasContent(v37);
                  DUI_GetExtentToContentMargins(v37, &v57, HasContent);
                  v52 = v57.left + v57.right + cx;
                  if ( v52 <= (int)a5 )
                  {
                    DirectUI::Element::SetTooltip(v37, 0);
                    v39 = v52;
                  }
                  else
                  {
                    v39 = (int)a5;
                    v40 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v37, v40, v39);
                    DirectUI::Element::SetTooltip(v37, 1);
                  }
                }
                else
                {
                  v39 = (int)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( v39 > v61 )
                  {
                    v39 = v61;
                    v41 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v37, v41, v39);
                  }
                }
                v42 = *((_QWORD *)this + 8);
                v43 = *(_DWORD *)(v42 + 4 * v28);
                if ( v43 <= v39 + v53 )
                  v43 = v39 + v53;
                *(_DWORD *)(v42 + 4 * v28) = v43;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v34);
                v45 = v54;
                v46 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v54 )
                  v45 = DesiredSize->cx;
                v47 = *(_DWORD *)(v46 + 4 * v28);
                if ( v47 <= v45 )
                {
                  v47 = v54;
                  if ( DesiredSize->cx < v54 )
                    v47 = DesiredSize->cx;
                }
                *(_DWORD *)(v46 + 4 * v28) = v47;
              }
            }
            ++v29;
          }
          while ( v29 - v30 < *((_DWORD *)this + 12) );
          v26 = v58;
        }
        v48 = *((_QWORD *)this + 8);
        v26 += *(_DWORD *)(v48 + 4 * v28);
        v58 = v26;
        if ( v26 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v49 = a4;
            if ( *(_DWORD *)(v48 + 4 * v28) < a4 )
              v49 = *(_DWORD *)(v48 + 4 * v28);
            *(_DWORD *)(v48 + 4 * v28) = v49;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v28;
        }
        v28 = (unsigned int)(v28 + 1);
      }
      while ( (unsigned int)v28 < *((_DWORD *)this + 13) );
      v7 = v60;
      v8 = v59;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v8;
}
