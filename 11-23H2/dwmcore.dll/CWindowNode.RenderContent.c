/*
 * XREFs of ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 *     ?DxFlipConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCCompositionSurfaceBitmap@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetDxClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetMonitorTargetId@CDrawingContext@@QEBA_NPEAUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasProtectedContent@CVisual@@QEBA_NXZ
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xxxqqqn_EventWriteTransfer
 */

__int64 __fastcall CWindowNode::RenderContent(CWindowNode *this, _LIST_ENTRY **a2, bool *a3)
{
  _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *v7; // rdi
  _LIST_ENTRY *v8; // r12
  struct CWindowOcclusionInfo *v9; // r14
  __int64 *p_Blink; // rbx
  __int64 *v11; // r12
  __int64 i; // rax
  struct CWindowOcclusionInfo *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  CRedirectedGDISurface *v16; // rax
  unsigned __int64 v17; // rbx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  DWORD v20; // edi
  unsigned int Flink; // ecx
  int v22; // ecx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *j; // rcx
  __int64 v26; // rdi
  __int64 v27; // rcx
  bool v28; // zf
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int128 *v31; // rcx
  __int128 v32; // xmm0
  __int64 v33; // rcx
  __int64 v34; // r12
  int v35; // r8d
  __int64 v36; // rdx
  struct IBitmapResource *v37; // r9
  unsigned __int64 *v38; // rbx
  __int64 v39; // r8
  int *v40; // r9
  int v41; // edi
  const struct CShape *v42; // rcx
  struct IBitmapResource *v43; // r9
  __int64 v44; // rcx
  unsigned int v45; // [rsp+20h] [rbp-49h]
  _DWORD v46[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-11h]
  int v48; // [rsp+5Ch] [rbp-Dh]
  int v49; // [rsp+60h] [rbp-9h]
  int v50; // [rsp+64h] [rbp-5h]
  int v51; // [rsp+68h] [rbp-1h]
  __int128 v52; // [rsp+70h] [rbp+7h] BYREF

  if ( CVisual::HasProtectedContent(this) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 2) + 1274LL) )
    {
      v18 = CWindowNode::RenderBlackContent(this, (struct CDrawingContext *)a2);
      v20 = v18;
      if ( v18 >= 0 )
      {
        *a3 = 1;
        return v20;
      }
      v45 = 1260;
      goto LABEL_83;
    }
    *((_BYTE *)a2 + 8092) = 1;
  }
  v6 = a2[25];
  v7 = v6 + 118;
  if ( !v6 )
  {
    v7 = (_LIST_ENTRY *)&CBackdropVisualImageKey::sc_NoBVIKey;
  }
  v8 = a2[1007];
  v9 = 0LL;
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v8->Flink[11].Blink)(v8) )
  {
    p_Blink = (__int64 *)((char *)this + 336);
LABEL_6:
    if ( p_Blink )
    {
      v11 = p_Blink + 25;
      for ( i = p_Blink[25]; i != p_Blink[26]; i += 8LL )
      {
        v13 = *(struct CWindowOcclusionInfo **)i;
        if ( *(_LIST_ENTRY **)(*(_QWORD *)i + 8LL) == v7->Flink && (_LIST_ENTRY *)*((_QWORD *)v13 + 2) == v7->Blink )
        {
          v9 = *(struct CWindowOcclusionInfo **)i;
          if ( v13 )
          {
            *((_BYTE *)v13 + 25) = 10;
          }
          break;
        }
      }
      v14 = *(_QWORD *)(*(_QWORD *)(p_Blink[33] + 16) + 496LL);
      if ( p_Blink[30] != v14 )
      {
        p_Blink[30] = v14;
        v26 = *v11;
        while ( v26 != p_Blink[26] )
        {
          v27 = *(_QWORD *)v26;
          if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) == CBackdropVisualImageKey::sc_NoBVIKey
            && *(_QWORD *)(v27 + 16) == qword_1803E9F48
            || (v28 = *(_BYTE *)(v27 + 25) == 1, --*(_BYTE *)(v27 + 25), !v28) )
          {
            v26 += 8LL;
          }
          else
          {
            v29 = (v26 - *v11) >> 3;
            detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
              p_Blink + 25,
              v29,
              1LL);
            v26 = *v11 + 8 * v29;
          }
        }
      }
    }
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(this);
    if ( TreeDataListHead )
    {
      for ( j = TreeDataListHead->Flink; j != TreeDataListHead; j = j->Flink )
      {
        p_Blink = (__int64 *)&j[-23].Blink;
        if ( j[2].Flink == v8 )
        {
          goto LABEL_6;
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 895) || *((_BYTE *)this + 890) )
  {
    goto LABEL_28;
  }
  v15 = *((_QWORD *)this + 97);
  if ( (v15 & 2) != 0 )
  {
    v17 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
    v16 = *(CRedirectedGDISurface **)v17;
  }
  else
  {
    v16 = (CRedirectedGDISurface *)(*((_QWORD *)this + 97) & 1LL);
    v17 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  if ( v16 )
  {
    if ( v16 != (CRedirectedGDISurface *)1 )
    {
      v17 = *(_QWORD *)(v17 + 16);
    }
  }
  else
  {
    v17 = 0LL;
  }
  v18 = CWindowNode::EnsureEffectiveSpriteClip(this);
  v20 = v18;
  if ( v18 < 0 )
  {
    v45 = 1278;
    goto LABEL_83;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    if ( CDrawingContext::GetMonitorTargetId((CDrawingContext *)a2, (struct tagCOMPOSITION_TARGET_ID *)v46) )
    {
      if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)(v17 + 336)) )
      {
        v32 = *v31;
        *((_DWORD *)v31 + 3) = 0;
        *((_DWORD *)v31 + 2) = 0;
        *((_DWORD *)v31 + 1) = 0;
        *(_DWORD *)v31 = 0;
        v52 = v32;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          McTemplateU0xxxqqqn_EventWriteTransfer(
            v47 | (unsigned __int64)((__int64)v48 << 32),
            v30,
            *((_QWORD *)this + 88),
            v46[0] | (unsigned __int64)((__int64)v46[1] << 32),
            v47 | (unsigned __int64)((__int64)v48 << 32),
            v49,
            v50,
            v51);
        }
      }
    }
  }
  Flink = (unsigned int)a2[5][58].Flink;
  if ( *(_DWORD *)(v17 + 424) <= Flink && *(_DWORD *)(v17 + 428) <= Flink
    || *(_QWORD *)(v17 + 448) == *(_QWORD *)(v17 + 456)
    && (!*(_QWORD *)(v17 + 352)
     || !CGdiSpriteBitmap::EnsureBitmapRealization((CRedirectedGDISurface **)v17)
     || (int)CGdiSpriteBitmap::CreateSectionBitmapSubRects((CGdiSpriteBitmap *)v17) < 0) )
  {
    if ( v9 )
    {
      v22 = *((_DWORD *)v9 + 10);
    }
    else
    {
      v22 = 0;
    }
    v18 = CWindowNode::RenderImage(
            this,
            (struct CDrawingContext *)a2,
            v9,
            (struct IBitmapResource *)(v17 + 96),
            *((const struct CShape **)this + 110),
            1,
            v22);
    v20 = v18;
    if ( v18 >= 0 )
    {
      goto LABEL_28;
    }
    v45 = 1290;
LABEL_83:
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, v45, 0LL);
    return v20;
  }
  v33 = *(_QWORD *)(v17 + 448);
  v34 = 0LL;
  if ( (*(_QWORD *)(v17 + 456) - v33) >> 3 )
  {
    while ( 1 )
    {
      v35 = v9 ? *((_DWORD *)v9 + 10) : 0;
      v36 = *(_QWORD *)(v33 + 8 * v34);
      v37 = v36 ? (struct IBitmapResource *)(*(int *)(*(_QWORD *)(v36 + 64) + 8LL) + v36 + 64) : 0LL;
      v18 = CWindowNode::RenderImage(
              this,
              (struct CDrawingContext *)a2,
              v9,
              v37,
              *((const struct CShape **)this + 110),
              1,
              v35);
      v20 = v18;
      if ( v18 < 0 )
      {
        break;
      }
      v33 = *(_QWORD *)(v17 + 448);
      if ( ++v34 >= (unsigned __int64)((*(_QWORD *)(v17 + 456) - v33) >> 3) )
      {
        goto LABEL_28;
      }
    }
    v45 = 1301;
    goto LABEL_83;
  }
LABEL_28:
  if ( *((_BYTE *)this + 896) )
  {
    v38 = CPtrArrayBase::operator[]((__int64 *)this + 98, 0LL);
    CWindowNode::DxFlipConsumedTelemetry(this, (struct CDrawingContext *)a2, (struct CCompositionSurfaceBitmap *)v38);
    v41 = v9 ? *((_DWORD *)v9 + 12) : 0;
    v42 = *(const struct CShape **)CWindowNode::GetDxClipShape((__int64)this, (struct CShapePtr *)&v52, v39, v40);
    v43 = v38 ? (struct IBitmapResource *)(v38 + 9) : 0LL;
    v20 = CWindowNode::RenderImage(this, (struct CDrawingContext *)a2, v9, v43, v42, 0, v41);
    CShapePtr::Release((CShapePtr *)&v52);
    if ( (v20 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v20, 0x526u, 0LL);
      return v20;
    }
  }
  v18 = CVisual::RenderContent(this, (struct CDrawingContext *)a2, a3);
  v20 = v18;
  if ( v18 < 0 )
  {
    v45 = 1321;
    goto LABEL_83;
  }
  return v20;
}
