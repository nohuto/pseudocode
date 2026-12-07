/*
 * XREFs of ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 * Callers:
 *     ??1CBackdropVisualImage@@UEAA@XZ
 *     ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEAU3@@Z
 *     ?GenerateBitmapRealizationForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33333333343@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_VECTOR_2F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUMilRectF@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetDebugString@CBackdropVisualImageKey@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetViewBoxToUVTransform@CBackdropVisualImage@@QEBA?AVMatrix3x2F@D2D1@@XZ
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CBackdropVisualImage::LogEtwEvent(__int64 a1, void **a2, void **a3)
{
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  __int64 *v10; // rdi
  char v11; // r13
  float *v12; // rax
  __int64 v13; // rdx
  char v14; // si
  CBackdropVisualImage *v15; // rcx
  bool IsValid; // al
  int v17; // r9d
  int v18; // r10d
  DwmDbg::DbgString *v19; // rax
  bool v20; // zf
  const char **v21; // rax
  __int64 v22; // r8
  char v23; // bl
  char **DebugString; // rax
  const void *v25; // r8
  const char **v26; // rax
  char *v27; // rbx
  char **v28; // rax
  DwmDbg::DbgString *v29; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  void *v32; // rbx
  char **v33; // rax
  const void *v34; // rdi
  char **v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  void *v39; // [rsp+90h] [rbp-80h] BYREF
  void *v40; // [rsp+98h] [rbp-78h] BYREF
  float v41[10]; // [rsp+A0h] [rbp-70h] BYREF
  const char *v42; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-40h] BYREF
  const char *v44; // [rsp+D8h] [rbp-38h] BYREF
  const char *v45; // [rsp+E0h] [rbp-30h] BYREF
  char *v46; // [rsp+E8h] [rbp-28h] BYREF
  const char *v47; // [rsp+F0h] [rbp-20h] BYREF
  const char *v48; // [rsp+F8h] [rbp-18h] BYREF
  char *v49; // [rsp+100h] [rbp-10h] BYREF
  char *v50; // [rsp+108h] [rbp-8h] BYREF
  const char *v51; // [rsp+110h] [rbp+0h] BYREF
  unsigned __int64 CurrentFrameId; // [rsp+118h] [rbp+8h] BYREF
  void *lpMem; // [rsp+120h] [rbp+10h] BYREF
  void *v54; // [rsp+128h] [rbp+18h] BYREF
  void *v55; // [rsp+130h] [rbp+20h] BYREF
  void *v56; // [rsp+138h] [rbp+28h] BYREF
  void *v57; // [rsp+140h] [rbp+30h] BYREF
  void *v58; // [rsp+148h] [rbp+38h] BYREF
  void *v59; // [rsp+150h] [rbp+40h] BYREF
  void *v60; // [rsp+158h] [rbp+48h] BYREF
  void *v61; // [rsp+160h] [rbp+50h] BYREF
  void *v62; // [rsp+168h] [rbp+58h] BYREF
  void *v63; // [rsp+170h] [rbp+60h] BYREF
  void *v64; // [rsp+178h] [rbp+68h] BYREF
  _DWORD v65[8]; // [rsp+180h] [rbp+70h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp+90h]
  float v67; // [rsp+1B0h] [rbp+A0h]
  float v68; // [rsp+1B4h] [rbp+A4h]
  int v69; // [rsp+1B8h] [rbp+A8h]
  float v70; // [rsp+1BCh] [rbp+ACh]
  int v71; // [rsp+1C0h] [rbp+B0h]
  __int128 v72; // [rsp+1C8h] [rbp+B8h] BYREF

  LODWORD(v39) = 0;
  if ( dword_1803E3760 )
  {
    v10 = (__int64 *)(a1 + 1792);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 1792) + 8LL) + 184LL))(*(_QWORD *)(*(_QWORD *)(a1 + 1792) + 8LL));
    CBackdropVisualImage::GetViewBoxToUVTransform(a1, (D2D1::Matrix3x2F *)&v72);
    Matrix3x3::operator*((float *)(a1 + 1916), v41, v12);
    v13 = *(_QWORD *)(a1 + 1784);
    v65[2] = 0;
    v65[6] = 0;
    v69 = 0;
    v72 = 0LL;
    v71 = 0;
    *(float *)&v65[1] = v41[1];
    *(float *)v65 = v41[0];
    *(float *)&v65[4] = v41[3];
    *(float *)&v65[3] = v41[2];
    *(float *)&v65[7] = v41[5];
    *(float *)&v65[5] = v41[4];
    v67 = v41[6];
    v66 = _xmm;
    v70 = v41[8];
    v68 = v41[7];
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v65, (struct MilRectF *)(v13 + 172), (float *)&v72);
    v14 = 5;
    if ( (unsigned int)dword_1803E3760 > 5 )
    {
      v42 = (const char *)*a3;
      v43 = *(_QWORD *)(a1 + 1984);
      CBackdropVisualImage::CanUseAsEffectInput((CBackdropVisualImage *)a1);
      IsValid = CBackdropVisualImage::IsValid(v15);
      v19 = DwmDbg::DbgString::DbgString(
              (char **)&v64,
              "IsValid=%d, CanUseAsEffectInput=%d, CanUseOcclusion=%d",
              IsValid,
              v17,
              v18);
      v20 = *(_BYTE *)(a1 + 1952) == 0;
      v44 = *(const char **)v19;
      if ( v20 )
      {
        v21 = (const char **)DwmDbg::DbgString::DbgString((char **)&v62, "NoEffectInputTransform");
        v23 = 10;
        v14 = 6;
      }
      else
      {
        v21 = (const char **)DwmDbg::DbgString::DbgString((char **)&v63, (const struct MilRectF *)&v72);
        v23 = 9;
      }
      v45 = *v21;
      DebugString = CVisualTreePath::GetDebugString(v10, (char **)&v61, v22);
      v25 = *(const void **)(a1 + 144);
      v46 = *DebugString;
      if ( v11 )
      {
        v26 = (const char **)DwmDbg::DbgString::DbgString((char **)&v60, "0x%p (DesktopRoot)", v25);
      }
      else
      {
        DwmDbg::DbgString::DbgString((char **)&v39, "0x%p", v25);
        v26 = (const char **)&v39;
        v14 = v23;
      }
      v47 = *v26;
      v27 = *DwmDbg::DbgString::DbgString((char **)&v59, (const struct D2D_VECTOR_2F *)(a1 + 1864));
      v28 = DwmDbg::DbgString::DbgString((char **)&v58, (const struct D2D_VECTOR_2F *)(a1 + 1876));
      v29 = DwmDbg::DbgString::DbgString((char **)&v57, "RealizationScale=[%s], DPI=[%s]", *v28, v27);
      v30 = *(_QWORD *)(a1 + 128);
      v31 = *(_QWORD *)(a1 + 120);
      v48 = *(const char **)v29;
      DwmDbg::DbgString::DbgString((char **)&v40, "%.2f x %.2f", v31, v30);
      v32 = v40;
      v49 = *DwmDbg::DbgString::DbgString((char **)&v56, (const struct MilRectF *)(a1 + 1848));
      v33 = DwmDbg::DbgString::DbgString((char **)&v55, (const struct MilRectF *)(a1 + 96));
      v34 = *(const void **)(a1 + 1784);
      v50 = *v33;
      v35 = CBackdropVisualImageKey::GetDebugString(a1 + 1888, (char **)&v54);
      v51 = *(const char **)DwmDbg::DbgString::DbgString((char **)&lpMem, "[%s] -> 0x%p", *v35, v34);
      CurrentFrameId = GetCurrentFrameId();
      *(_QWORD *)&v72 = *a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v36,
        byte_18038073C,
        v37,
        v38,
        (const char **)&v72,
        (__int64)&CurrentFrameId,
        &v51,
        (const char **)&v50,
        (const char **)&v49,
        (const char **)&v40,
        &v48,
        &v47,
        (const char **)&v46,
        &v45,
        &v44,
        (__int64)&v43,
        &v42);
      if ( lpMem )
      {
        operator delete(lpMem);
      }
      if ( v54 )
      {
        operator delete(v54);
      }
      if ( v55 )
      {
        operator delete(v55);
      }
      if ( v56 )
      {
        operator delete(v56);
      }
      if ( v32 )
      {
        operator delete(v32);
      }
      if ( v57 )
      {
        operator delete(v57);
      }
      if ( v58 )
      {
        operator delete(v58);
      }
      if ( v59 )
      {
        operator delete(v59);
      }
      if ( (v14 & 8) != 0 )
      {
        v14 &= ~8u;
        if ( v39 )
        {
          operator delete(v39);
        }
      }
      if ( (v14 & 4) != 0 )
      {
        v14 &= ~4u;
        if ( v60 )
        {
          operator delete(v60);
        }
      }
      if ( v61 )
      {
        operator delete(v61);
      }
      if ( (v14 & 2) != 0 )
      {
        v14 &= ~2u;
        if ( v62 )
        {
          operator delete(v62);
        }
      }
      if ( (v14 & 1) != 0 && v63 )
      {
        operator delete(v63);
      }
      if ( v64 )
      {
        operator delete(v64);
      }
    }
    if ( *a2 )
    {
      operator delete(*a2);
    }
    if ( *a3 )
    {
      operator delete(*a3);
    }
  }
  else
  {
    v6 = *a2;
    if ( *a2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    v8 = *a3;
    if ( *a3 )
    {
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v8);
    }
  }
}
