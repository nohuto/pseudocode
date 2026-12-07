/*
 * XREFs of ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetCache@CDrawListCacheSet@@QEAAJIIPEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?GetWindowBackgroundTreatmentVisual@CWindowBackgroundTreatment@@SAPEBVCVisual@@PEBV2@@Z
 *     ?HasProtectedContent@CVisual@@QEBA_NXZ
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pffffss_EventWriteTransfer
 */

__int64 __fastcall CVisual::RenderContent(CVisual *this, struct CDrawingContext *a2, bool *a3)
{
  unsigned int v3; // r14d
  __int64 v7; // r8
  char v8; // al
  bool v9; // zf
  char *v10; // r13
  __int64 v11; // r15
  struct CDrawListCache *v12; // rbx
  _LIST_ENTRY *v13; // r14
  signed __int32 v14; // esi
  const struct IDeviceTarget *v15; // r12
  _LIST_ENTRY **p_Blink; // rcx
  signed __int32 Cache; // eax
  __int64 v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  float v22; // xmm1_4
  float v23; // xmm0_4
  int v24; // eax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct CDrawListCache *v27; // rcx
  CVisual *WindowBackgroundTreatmentVisual; // rax
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  char *v30; // rbx
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  void **v32; // rbx
  const char **v33; // rax
  const char *v34; // rsi
  const char *v35; // rbx
  char v36; // r15
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  char v40; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-74h]
  struct CDrawListCache *v42; // [rsp+58h] [rbp-70h] BYREF
  void *lpMem; // [rsp+60h] [rbp-68h] BYREF
  char *v44; // [rsp+68h] [rbp-60h] BYREF
  char *v45; // [rsp+70h] [rbp-58h] BYREF
  __int64 v46; // [rsp+78h] [rbp-50h] BYREF
  float v47; // [rsp+80h] [rbp-48h]
  float v48; // [rsp+84h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = CCachedVisualImage::s_CVIEnsureBitmapCount;
  v41 = CCachedVisualImage::s_CVIEnsureBitmapCount;
  if ( CVisual::HasProtectedContent(this) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 2) + 1274LL) )
    {
      *a3 = 1;
      goto LABEL_19;
    }
    *((_BYTE *)a2 + 8092) = 1;
  }
  if ( *((_QWORD *)this + 32) )
  {
    v8 = 0;
    v9 = (*((_BYTE *)this + 272) & 1) == 0;
    v40 = 0;
    if ( v9 )
    {
      v10 = (char *)this + 140;
    }
    else
    {
      if ( dword_1803E3760 )
      {
        v30 = *CVisualTreePath::GetDebugString(*((__int64 **)a2 + 1010), (char **)&lpMem, v7);
        BackdropVisualImage = CVisual::GetBackdropVisualImage(this, *((const struct CVisualTreePath **)a2 + 1010));
        v32 = (void **)DwmDbg::DbgString::DbgString(&v44, "pBVI=0x%p, bviPath=[%s]", BackdropVisualImage, v30);
        v33 = (const char **)DwmDbg::DbgString::DbgString(&v45, "Visual-HasBackdropInput-ValidateBVI");
        DwmDbg::Backdrops::LogBrushEtwEvent(v33, this, v32);
        if ( lpMem )
        {
          operator delete(lpMem);
        }
      }
      v22 = *((float *)this + 36);
      v10 = (char *)this + 140;
      v23 = *((float *)this + 35);
      v40 = 1;
      v46 = 0LL;
      v47 = v23 + 0.0;
      v48 = v22 + 0.0;
      v24 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)a2, (struct MilRectF *)&v46, (bool *)&v40);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1623LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
          (const char *)(unsigned int)v24);
LABEL_7:
        v11 = *((_QWORD *)this + 32);
        v12 = 0LL;
        v42 = 0LL;
        if ( !*((_BYTE *)a2 + 8171) )
        {
          goto LABEL_15;
        }
        v13 = (_LIST_ENTRY *)*((_QWORD *)a2 + 1007);
        v14 = -2003292412;
        v15 = (const struct IDeviceTarget *)*((_QWORD *)a2 + 4);
        if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v13->Flink[11].Blink)(v13) )
        {
          p_Blink = (_LIST_ENTRY **)((char *)this + 336);
        }
        else
        {
          TreeDataListHead = CVisual::GetTreeDataListHead(this);
          if ( !TreeDataListHead )
          {
            goto LABEL_13;
          }
          Flink = TreeDataListHead->Flink;
          if ( TreeDataListHead->Flink == TreeDataListHead )
          {
            goto LABEL_13;
          }
          while ( 1 )
          {
            p_Blink = &Flink[-23].Blink;
            if ( Flink[2].Flink == v13 )
            {
              break;
            }
            Flink = Flink->Flink;
            if ( Flink == TreeDataListHead )
            {
              goto LABEL_13;
            }
          }
        }
        if ( p_Blink )
        {
          Cache = CDrawListCacheSet::GetCache((CDrawListCacheSet *)(p_Blink + 2), 0, 0, v15, &v42);
          v14 = Cache;
          if ( Cache < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast((__int64)p_Blink, 0LL, 0, Cache, 0x71Eu, 0LL);
            v12 = v42;
            goto LABEL_42;
          }
          v12 = v42;
        }
LABEL_13:
        if ( v14 >= 0 )
        {
          v3 = v41;
LABEL_15:
          v18 = v11 + *(int *)(*(_QWORD *)(v11 + 64) + 8LL) + 64LL;
          v19 = (*(__int64 (__fastcall **)(__int64, struct CDrawingContext *, char *, struct CDrawListCache *))(*(_QWORD *)v18 + 16LL))(
                  v18,
                  a2,
                  v10,
                  v12);
          if ( v19 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v20, &dword_18033BD28, 3u, v19, 0x1035u, 0LL);
          }
          goto LABEL_17;
        }
LABEL_42:
        MilInstrumentationCheckHR_MaybeFailFast((__int64)p_Blink, &dword_18033BD28, 3u, v14, 0x1030u, 0LL);
        v3 = v41;
LABEL_17:
        if ( v12 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
          {
            CMILRefCountImpl::AddReference((struct CDrawListCache *)((char *)v12 + 8));
            (*(void (__fastcall **)(struct CDrawListCache *))(*(_QWORD *)v42 + 24LL))(v42);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
            {
              v27 = v42;
              --*((_DWORD *)v12 + 2);
              (*(void (__fastcall **)(struct CDrawListCache *, __int64))(*(_QWORD *)v27 + 16LL))(v27, 1LL);
            }
          }
        }
        goto LABEL_19;
      }
      v8 = v40;
    }
    if ( (*((_BYTE *)this + 272) & 4) != 0 )
    {
      WindowBackgroundTreatmentVisual = CWindowBackgroundTreatment::GetWindowBackgroundTreatmentVisual(this);
      if ( !WindowBackgroundTreatmentVisual
        || (WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(WindowBackgroundTreatmentVisual)) == 0LL )
      {
LABEL_34:
        CVisual::InvalidateDrawListCaches(this, *((const struct CVisualTree **)a2 + 1007));
        goto LABEL_7;
      }
      v8 = *((_BYTE *)WindowBackgroundTreatmentInternal + 302);
      v40 = v8;
    }
    if ( !v8 )
    {
      goto LABEL_7;
    }
    goto LABEL_34;
  }
LABEL_19:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) == 0
    || !(*(unsigned __int8 (__fastcall **)(CVisual *))(*(_QWORD *)this + 256LL))(this) )
  {
    return 0LL;
  }
  v34 = word_18033C470;
  v35 = word_18033C470;
  v36 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 56LL))(this, 204LL) )
  {
    v34 = "Window";
    goto LABEL_70;
  }
  if ( (*(unsigned __int8 (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 56LL))(this, 178LL) )
  {
    v34 = "Sprite";
  }
  else
  {
    v36 = 0;
  }
  v37 = *((_QWORD *)this + 32);
  if ( !v37 )
  {
    goto LABEL_70;
  }
  if ( v3 != CCachedVisualImage::s_CVIEnsureBitmapCount )
  {
    v35 = "CVI";
    goto LABEL_70;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 56LL))(v37, 129LL) )
  {
    v35 = "PG";
    goto LABEL_69;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
         *((_QWORD *)this + 32),
         145LL) )
  {
    v35 = "RD";
    goto LABEL_69;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
         *((_QWORD *)this + 32),
         42LL) )
  {
    v35 = "CS";
    goto LABEL_69;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
         *((_QWORD *)this + 32),
         197LL) )
  {
    v35 = "VisBmp";
  }
  else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
              *((_QWORD *)this + 32),
              205LL) )
  {
    v35 = "YCbCr";
  }
  else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
              *((_QWORD *)this + 32),
              174LL) )
  {
    v35 = "Snap";
  }
  else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
              *((_QWORD *)this + 32),
              88LL) )
  {
    v35 = "Ink";
  }
  else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 32) + 56LL))(
              *((_QWORD *)this + 32),
              66LL) )
  {
    v35 = "GenInk";
  }
  else if ( !v36 )
  {
LABEL_69:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x40000) == 0 )
    {
      return 0LL;
    }
  }
LABEL_70:
  CDrawingContext::EtwLogCurrentState(a2);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    McTemplateU0pffffss_EventWriteTransfer(
      v39,
      v38,
      (__int64)this,
      *((float *)this + 43),
      *((_DWORD *)this + 44),
      *((_DWORD *)this + 45),
      *((_DWORD *)this + 46),
      v34,
      v35);
  }
  return 0LL;
}
