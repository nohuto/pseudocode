/*
 * XREFs of ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callers:
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCCachedVisualImageProxy@@PEAVCImageLegacyMilBrushProxy@@PEBUMilPointAndSizeL@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(
        CSecondaryWindowRepresentation *this)
{
  unsigned int v1; // ebx
  CRenderDataVisual *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  int TLWRootVisualType; // eax
  __int64 RootVisualNoAddRef; // rbx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  int v16; // eax
  __int64 v18; // rcx
  int v19; // eax
  CBaseObject *v20; // rdi
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  CBaseObject *v24; // rbp
  int v25; // eax
  CBaseObject *v26; // [rsp+58h] [rbp+10h] BYREF
  CBaseObject *v27; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v3 = (CRenderDataVisual *)*((_QWORD *)this + 7);
  if ( !v3 )
  {
    return v1;
  }
  CRenderDataVisual::ClearInstructions(v3);
  if ( *((_QWORD *)this + 48) )
  {
    v19 = ResourceHelper::CreateRectangleGeometry(
            *((_DWORD *)this + 98),
            *((_DWORD *)this + 99),
            *((_DWORD *)this + 100),
            *((unsigned int *)this + 101),
            &v27);
    v1 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xF3u);
      v20 = v27;
LABEL_23:
      if ( v20 )
      {
        CBaseObject::Release(v20);
      }
      return v1;
    }
    v20 = v27;
    v21 = CDrawGeometryInstruction::Create(*((struct CBaseLegacyMilBrushProxy **)this + 48), v27, &v26);
    v1 = v21;
    if ( v21 >= 0 )
    {
      v24 = v26;
      v25 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 7), v26, v22, v23);
      v1 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xF9u);
      }
      goto LABEL_21;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0xF7u);
LABEL_31:
    v24 = v26;
LABEL_21:
    if ( v24 )
    {
      CBaseObject::Release(v24);
    }
    goto LABEL_23;
  }
  v6 = 0LL;
  v7 = *((_QWORD *)this + 8);
  v8 = (unsigned int)(*((_DWORD *)this + 18) - 1);
  if ( *((_DWORD *)this + 18) != 1 )
  {
    v8 = (unsigned int)(*((_DWORD *)this + 18) - 2);
    if ( *((_DWORD *)this + 18) == 2 )
    {
      v18 = *(_QWORD *)(v7 + 480);
      if ( v18 )
      {
        v6 = *(_QWORD *)(v18 + 32);
        goto LABEL_5;
      }
    }
    else
    {
      if ( *((_DWORD *)this + 18) != 3 )
      {
        goto LABEL_5;
      }
      if ( !CWindowData::IsImmersiveWindow(*((CWindowData **)this + 8)) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(v7 + 488) + 80LL);
        goto LABEL_5;
      }
    }
  }
  v6 = v7;
LABEL_5:
  v9 = *(_QWORD **)(v6 + 440);
  if ( v9 )
  {
    TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType((__int64)this, v8, v4, v5);
    RootVisualNoAddRef = CTopLevelWindow::GetRootVisualNoAddRef(v9, TLWRootVisualType);
    v12 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
            WPF::g_pProcessHeap,
            24LL);
    v15 = v12;
    if ( !v12 )
    {
      v1 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x2Cu);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x102u);
      return v1;
    }
    *(_DWORD *)(v12 + 8) = 1;
    *(_QWORD *)v12 = &CDrawVisualTreeInstruction::`vftable';
    *(_QWORD *)(v12 + 16) = RootVisualNoAddRef;
    if ( RootVisualNoAddRef )
    {
      _InterlockedAdd((volatile signed __int32 *)(RootVisualNoAddRef + 8), 1u);
    }
    v16 = CRenderDataVisual::AddInstruction(
            *((CRenderDataVisual **)this + 7),
            (struct CRenderDataInstruction *)v12,
            v13,
            v14);
    v1 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x105u);
    }
    if ( v15 && _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v15)(v15, 1LL);
      v20 = v27;
      goto LABEL_31;
    }
  }
  return v1;
}
