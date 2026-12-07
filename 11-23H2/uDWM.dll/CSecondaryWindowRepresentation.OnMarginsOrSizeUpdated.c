/*
 * XREFs of ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callers:
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?CalculateWindowMetrics@CSecondaryWindowRepresentation@@AEAA_NPEAUtagSIZE@@PEAU_MARGINS@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(
        CSecondaryWindowRepresentation *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  CWindowData *v4; // rsi
  int v6; // ecx
  CWindowData *v7; // rdi
  int *v8; // r9
  _DWORD *v9; // rdx
  struct _MARGINS v10; // xmm0
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rdi
  struct _MARGINS v14; // [rsp+20h] [rbp-18h] BYREF
  struct tagSIZE v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = (CWindowData *)*((_QWORD *)this + 8);
  v6 = *((_DWORD *)this + 18);
  v7 = 0LL;
  if ( v6 != 1 )
  {
    v12 = v6 - 2;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        goto LABEL_3;
      }
      if ( !CWindowData::IsImmersiveWindow(v4) )
      {
        v7 = *(CWindowData **)(*((_QWORD *)v4 + 61) + 80LL);
        goto LABEL_3;
      }
    }
    else
    {
      v13 = *((_QWORD *)v4 + 60);
      if ( v13 )
      {
        v7 = *(CWindowData **)(v13 + 32);
        goto LABEL_3;
      }
    }
  }
  v7 = v4;
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !*((_BYTE *)this + 417) )
  {
    if ( CSecondaryWindowRepresentation::CalculateWindowMetrics(this, &v15, &v14, v8) )
    {
      if ( v15.cx != *((_DWORD *)this + 20)
        || v15.cy != *((_DWORD *)this + 21)
        || *((_DWORD *)this + 22) != v14.cxLeftWidth
        || *((_DWORD *)this + 23) != v14.cxRightWidth
        || *((_DWORD *)this + 24) != v14.cyTopHeight
        || *((_DWORD *)this + 25) != v14.cyBottomHeight
        || (v9 = (_DWORD *)*((_QWORD *)v7 + 55), *((_DWORD *)this + 26) != v9[161])
        || *((_DWORD *)this + 27) != v9[162]
        || *((_DWORD *)this + 28) != v9[163]
        || *((_DWORD *)this + 29) != v9[164] )
      {
        v10 = v14;
        *((struct tagSIZE *)this + 10) = v15;
        *(struct _MARGINS *)((char *)this + 88) = v10;
        v11 = *((_QWORD *)this + 21);
        *(_OWORD *)((char *)this + 104) = *(_OWORD *)(*((_QWORD *)v7 + 55) + 644LL);
        (*(void (__fastcall **)(__int64, CSecondaryWindowRepresentation *))(*(_QWORD *)v11 + 8LL))(v11, this);
      }
    }
  }
}
