/*
 * XREFs of ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCDirtyRegion@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$make_unique@VCComposeTop@@$$V$0A@@std@@YA?AV?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@0@XZ
 *     ??1CComposeTop@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIBitmapResource@@@Z
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShapeBoundsEmpty@@YA_NAEBVCShape@@@Z
 */

__int64 __fastcall CDesktopTree::AddNewComposeTopContent(
        CDesktopTree *this,
        struct IBitmapResource *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4)
{
  CComposeTop **v4; // rbx
  CComposeTop *v6; // rdi
  CComposeTop **v9; // rax
  __int64 v10; // rcx
  CComposeTop *v11; // rdx
  CComposeTop *v12; // rdi
  CComposeTop *v13; // rdi
  DWORD v14; // ebx
  CComposeTop **v16; // rsi
  __int64 v17; // rcx
  CComposeTop *v18; // rdx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  CComposeTop *v21; // rdx
  __int64 v22; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v23; // r8
  __int64 v24; // rcx
  CComposeTop *v25; // [rsp+50h] [rbp+8h] BYREF

  v4 = (CComposeTop **)((char *)this + 4744);
  v6 = (CComposeTop *)*((_QWORD *)this + 593);
  if ( v6 )
  {
    goto LABEL_8;
  }
  v9 = (CComposeTop **)std::make_unique<CComposeTop,,0>(&v25);
  if ( v4 != v9 )
  {
    v11 = *v9;
    *v9 = 0LL;
    v12 = *v4;
    *v4 = v11;
    if ( v12 )
    {
      CComposeTop::~CComposeTop(v12);
      operator delete(v12);
    }
  }
  v13 = v25;
  if ( v25 )
  {
    CComposeTop::~CComposeTop(v25);
    operator delete(v13);
  }
  v6 = *v4;
  if ( *v4 )
  {
LABEL_8:
    v14 = 0;
    if ( !ShapeBoundsEmpty(a3) )
    {
      v16 = (CComposeTop **)((char *)v6 + 16);
      if ( *(_QWORD *)v6 != GetCurrentFrameId() )
      {
        v18 = *v16;
        *v16 = 0LL;
        if ( v18 )
        {
          std::default_delete<CShape>::operator()(v17, (__int64 (__fastcall ***)(_QWORD, __int64))v18);
        }
        *(_QWORD *)v6 = GetCurrentFrameId();
      }
      v19 = CShape::CopyShape(a3, 0LL, &v25);
      v14 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x33u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v14, 0x76u, 0LL);
      }
      else
      {
        v21 = *v16;
        *v16 = v25;
        if ( v21 )
        {
          std::default_delete<CShape>::operator()(v20, (__int64 (__fastcall ***)(_QWORD, __int64))v21);
        }
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::operator=((__int64 *)v6 + 1, (__int64)a2);
        *(_OWORD *)((char *)v6 + 24) = *(_OWORD *)a4;
        *(_OWORD *)((char *)v6 + 40) = *((_OWORD *)a4 + 1);
        *(_OWORD *)((char *)v6 + 56) = *((_OWORD *)a4 + 2);
        *(_OWORD *)((char *)v6 + 72) = *((_OWORD *)a4 + 3);
        *((_DWORD *)v6 + 22) = *((_DWORD *)a4 + 16);
        *(_OWORD *)((char *)v6 + 92) = *(_OWORD *)a4;
        *(_OWORD *)((char *)v6 + 108) = *((_OWORD *)a4 + 1);
        *(_OWORD *)((char *)v6 + 124) = *((_OWORD *)a4 + 2);
        *(_OWORD *)((char *)v6 + 140) = *((_OWORD *)a4 + 3);
        *((_DWORD *)v6 + 39) = *((_DWORD *)a4 + 16);
        CMILMatrix::Invert((CComposeTop *)((char *)v6 + 92), v22, v23);
      }
    }
  }
  else
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x8007000E, 0x71u, 0LL);
  }
  return v14;
}
