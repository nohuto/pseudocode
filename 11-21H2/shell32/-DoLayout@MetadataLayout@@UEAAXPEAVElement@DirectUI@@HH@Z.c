/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180523E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18001F48C (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FC454 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180523D50 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x180524AA0 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1805E43F0 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // ebx
  int v7; // r12d
  struct DirectUI::Element *v8; // rbx
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // r15d
  int v13; // r9d
  unsigned int v14; // r14d
  __int64 v15; // rsi
  int v16; // r8d
  _DWORD *v17; // rcx
  _QWORD *v18; // rcx
  DirectUI::Element *v19; // r13
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  int v22; // ebp
  int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // rax
  int v26; // ebx
  const struct DirectUI::PropertyInfo *v27; // rax
  __int64 v28; // r8
  int v29; // ebx
  int v30; // r15d
  const struct DirectUI::PropertyInfo *v31; // rax
  unsigned __int16 v32; // ax
  const struct DirectUI::PropertyInfo *v33; // rax
  struct DirectUI::Element *v34; // rcx
  int v35; // r8d
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // rbx
  unsigned __int16 v38; // ax
  __int64 v39; // rcx
  int v40; // [rsp+40h] [rbp-68h]
  int v41; // [rsp+44h] [rbp-64h]
  unsigned int v42; // [rsp+48h] [rbp-60h]
  int v43; // [rsp+4Ch] [rbp-5Ch]
  __int64 v44; // [rsp+50h] [rbp-58h]
  struct DirectUI::Element *v45; // [rsp+58h] [rbp-50h]
  struct DirectUI::Element *v46; // [rsp+58h] [rbp-50h]
  int v47; // [rsp+B0h] [rbp+8h]
  unsigned int v50; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v42 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v42;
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
        v12 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v40 = v12;
        v13 = 0;
        v50 = 0;
        v14 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v14 > *((_DWORD *)this + 15) )
              goto LABEL_46;
            v15 = v14 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_45:
            v39 = v14++;
            v13 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v39);
            v50 = v13;
            if ( v14 >= *((_DWORD *)this + 13) )
              goto LABEL_46;
          }
          v16 = -(int)v15;
          v43 = -(int)v15;
          while ( 1 )
          {
            v17 = (_DWORD *)*((_QWORD *)this + 5);
            v11 = (unsigned int)*v17;
            if ( (unsigned int)v15 >= (*v17 & 0xFFFFFFFu) )
              goto LABEL_45;
            v18 = v17 + 2;
            if ( (v11 & 0x10000000) != 0 )
              v18 = (_QWORD *)*v18;
            v19 = (DirectUI::Element *)v18[v15];
            v41 = v13;
            v47 = *((_DWORD *)this + 14) * (v16 + v15);
            if ( v19 )
              break;
LABEL_44:
            v15 = (unsigned int)(v15 + 1);
            if ( (unsigned int)(v16 + v15) >= *((_DWORD *)this + 12) )
              goto LABEL_45;
          }
          v20 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v19, v20);
          v45 = Descendent;
          if ( Descendent )
          {
            v44 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v22 = v12 + v44;
            v23 = v12 + v44;
            if ( v12 + (int)v44 >= v4 )
            {
              v22 = v4;
              v23 = v4;
            }
            v24 = 4LL * v14;
            v25 = *((_QWORD *)this + 8);
            if ( !*((_DWORD *)this + 20) )
            {
              v28 = v50;
              v41 = *(_DWORD *)(v24 + v25) + v50 - v23;
              goto LABEL_30;
            }
            v26 = *(_DWORD *)(v24 + v25) - v40;
            if ( v26 <= 0 )
            {
LABEL_29:
              v22 = *(_DWORD *)(v24 + v25);
              v23 = v22;
              v28 = v50;
LABEL_30:
              v29 = 0;
              if ( v14 == *((_DWORD *)this + 15) )
              {
                v29 = a3 - *(_DWORD *)(v24 + v25) - v28;
                v22 = v23 + v29;
              }
              if ( v19 == *((DirectUI::Element **)this + 4) )
              {
                v47 += v42;
                v30 = v42 + *((_DWORD *)this + 14);
                if ( SHIDWORD(v44) > v30 )
                  v30 = 0;
                v31 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v42, 0LL, v28);
                DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v31, v30);
              }
              else
              {
                v30 = HIDWORD(v44);
              }
              v32 = StrToID(L"PreviewMetadataControl");
              v46 = DirectUI::Element::FindDescendent(v19, v32);
              if ( v46 )
              {
                v33 = DirectUI::Element::WidthProp();
                v34 = v46;
                v35 = v40 + v29;
              }
              else
              {
                v36 = StrToID(L"PreviewMetadataTitleControl");
                v37 = DirectUI::Element::FindDescendent(v19, v36);
                if ( !v37 )
                {
                  v38 = StrToID(L"PreviewMetadataSubTitleControl");
                  v37 = DirectUI::Element::FindDescendent(v19, v38);
                  if ( !v37 )
                    goto LABEL_43;
                }
                v33 = DirectUI::Element::WidthProp();
                v35 = v22;
                v34 = v37;
              }
              DUI_SetAndScalePhysicalInt(v34, v33, v35);
LABEL_43:
              v4 = a3;
              DirectUI::Layout::UpdateLayoutRect(a2, a3, v7, v19, v41, v47, v22, v30);
              v16 = v43;
              v13 = v50;
              v12 = v40;
              goto LABEL_44;
            }
            v27 = DirectUI::Element::WidthProp();
            DUI_SetAndScalePhysicalInt(v45, v27, v26);
          }
          else
          {
            v44 = (__int64)*DirectUI::Element::GetDesiredSize(v19);
            v24 = 4LL * v14;
          }
          v25 = *((_QWORD *)this + 8);
          goto LABEL_29;
        }
LABEL_46:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v11);
      }
    }
  }
}
