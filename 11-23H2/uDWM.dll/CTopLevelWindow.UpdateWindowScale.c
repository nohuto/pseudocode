/*
 * XREFs of ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 * Callers:
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?GetCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@CAMPEAVCWindowData@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetScale@CVisual@@QEAAXNN@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _o_fmodf_0
 */

void __fastcall CTopLevelWindow::UpdateWindowScale(CTopLevelWindow *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  double v5; // xmm5_8
  double v6; // xmm2_8
  __int64 v7; // rax
  float v8; // xmm7_4
  float *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  float v12; // xmm0_4
  __int64 *v13; // rcx
  int v14; // edx
  _DWORD *v15; // rax
  __int64 v16; // rax
  CVisual *v17; // rcx
  struct CWindowData *v18; // rcx
  __int64 v19; // rax
  float CorrectionScaleForUniformSpaceWindow; // xmm0_4

  *((_DWORD *)this + 182) = -1;
  v3 = *((_QWORD *)this + 74);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 94);
    v5 = *(float *)(v4 + 208);
    v6 = *(float *)(v4 + 212);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*(double *)(v3 + 176) - *(float *)(v4 + 208)) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*(double *)(v3 + 184) - *(float *)(v4 + 212)) & _xmm) > 0.0000011920929 )
    {
      v19 = *(_QWORD *)v3;
      *(double *)(v3 + 176) = v5;
      *(double *)(v3 + 184) = v6;
      (*(void (__fastcall **)(__int64, __int64))(v19 + 24))(v3, 16LL);
    }
    v7 = *((_QWORD *)this + 94);
    v8 = *(float *)(v7 + 208);
    v9 = (float *)(v7 + 212);
    o_fmodf_0(v3, a2);
    if ( v8 == 0.0 && (v12 = *v9, o_fmodf_0(v11, v10), v12 == 0.0) )
    {
      v13 = (__int64 *)*((_QWORD *)this + 74);
      v14 = *((_DWORD *)v13 + 51);
      v15 = v13 + 26;
      if ( (v14 & 2) == 0 || *v15 )
      {
        *v15 = 0;
        v16 = *v13;
        *((_DWORD *)v13 + 51) = v14 | 2;
        (*(void (__fastcall **)(__int64 *, __int64))(v16 + 24))(v13, 64LL);
      }
    }
    else if ( v8 < 1.0 || *v9 < 1.0 )
    {
      CVisual::SetInterpolationMode(*((unsigned int **)this + 74), 6u);
    }
    else
    {
      CVisual::ClearInterpolationMode(*((CVisual **)this + 74));
    }
  }
  v17 = (CVisual *)*((_QWORD *)this + 42);
  if ( v17 )
  {
    CVisual::SetScale(v17, *(float *)(*((_QWORD *)this + 94) + 208LL), *(float *)(*((_QWORD *)this + 94) + 212LL));
  }
  v18 = (struct CWindowData *)*((_QWORD *)this + 94);
  if ( (*((_BYTE *)v18 + 372) & 1) != 0 )
  {
    CorrectionScaleForUniformSpaceWindow = CTopLevelWindow::GetCorrectionScaleForUniformSpaceWindow(v18);
    CVisual::SetScale(
      *((CVisual **)this + 36),
      CorrectionScaleForUniformSpaceWindow,
      CorrectionScaleForUniformSpaceWindow);
  }
}
