/*
 * XREFs of ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callers:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 *     ?UpdateProperties@CThumbnailData@@QEAAJPEBU_DWM_THUMBNAIL_PROPERTIES@@@Z
 * Callees:
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsThumbnailCVIStatic@CThumbnailVisual@@AEAA_NXZ
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?CreateBrushForCVI@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAVCCachedVisualImageProxy@@PEAVCRectResourceProxy@@PEAVCDoubleResourceProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsShellManaged@CWindowData@@QEBA_NXZ
 *     ?MakeStatic@CSecondaryWindowRepresentation@@QEAAX_NPEBUMilPointAndSizeL@@PEAPEAVCCachedVisualImageProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@?$DynArray@PEAVCThumbnailData@@$0A@@@QEAAHAEBQEAVCThumbnailData@@@Z
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailVisual::UpdateProperties(CThumbnailVisual *this, int a2)
{
  int v2; // r14d
  int v3; // ebp
  int v4; // edi
  int updated; // r12d
  struct tagPOINT **v7; // rsi
  CBaseObject **v8; // r12
  CBaseObject **v9; // r14
  __int64 *v10; // r15
  int v12; // edx
  LONG v13; // eax
  LONG v14; // eax
  int v15; // eax
  CBaseObject *v16; // rcx
  CBaseObject *v17; // rcx
  CBaseObject *v18; // rcx
  struct tagPOINT v19; // rcx
  struct IDwmWindow *v20; // rax
  int SyncedWindowData; // eax
  __m128i *v22; // r15
  __int64 v23; // r10
  unsigned int v24; // eax
  unsigned int v25; // r8d
  CBaseObject *v26; // rcx
  CBaseObject *v27; // rcx
  __int64 v28; // rax
  char v29; // al
  double v30; // xmm1_8
  CBaseObject *v31; // rcx
  struct tagPOINT *v32; // rax
  double v33; // xmm1_8
  int v34; // eax
  int v35; // eax
  CBaseObject *v36; // rcx
  CBaseObject *v37; // rcx
  struct tagPOINT *v38; // r9
  char v39; // r11
  _BYTE *v40; // r13
  int v41; // ecx
  int v42; // r10d
  int v43; // eax
  int v44; // ecx
  int v45; // edx
  int v46; // eax
  __int64 v47; // rdx
  CBaseObject *v48; // rcx
  int BrushForCVI; // eax
  unsigned int v50; // eax
  struct tagPOINT v51; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = 0;
  updated = CThumbnailVisual::_UpdateAnimatedProperties(this, a2);
  if ( (v3 & 4) != 0 )
  {
    v28 = *((_QWORD *)this + 47);
    v7 = (struct tagPOINT **)((char *)this + 376);
    if ( v28 )
    {
      v29 = *(_BYTE *)(v28 + 35);
      if ( *((_BYTE *)this + 364) != v29 )
      {
        *((_BYTE *)this + 364) = v29;
        if ( v29 )
        {
          v30 = 0.0;
          *((_QWORD *)this + 43) = *((_QWORD *)this + 24);
        }
        else
        {
          v30 = *((double *)this + 43);
        }
        CVisual::SetOpacity(this, v30);
      }
    }
    v2 = 0;
  }
  else
  {
    v7 = (struct tagPOINT **)((char *)this + 376);
  }
  if ( updated < 0 && (v3 & 1) != 0 && *v7 )
  {
    if ( CThumbnailVisual::_IsThumbnailCVIStatic(this) )
    {
      CThumbnailVisual::SetDirtyFlags(this, 0x4000);
    }
    else
    {
      v51 = (*v7)[5];
      CVisual::SetOffset((struct tagPOINT *)this, &v51);
    }
    v12 = (*v7)[6].y - (*v7)[5].y;
    v13 = 0;
    if ( (*v7)[6].x - (*v7)[5].x >= 0 )
    {
      v13 = (*v7)[6].x - (*v7)[5].x;
    }
    v51.x = v13;
    v14 = 0;
    if ( v12 >= 0 )
    {
      v14 = v12;
    }
    v51.y = v14;
    v15 = (*(__int64 (__fastcall **)(CThumbnailVisual *, struct tagPOINT *))(*(_QWORD *)this + 104LL))(this, &v51);
    v4 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x141u);
      goto LABEL_86;
    }
    CThumbnailVisual::SetDirtyFlags(this, 4096);
    if ( CThumbnailVisual::_IsImmersiveIconic(this) )
    {
      CThumbnailVisual::SetDirtyFlags(this, 0x10000);
    }
  }
  if ( !*((_BYTE *)this + 364) && updated < 0 && (v3 & 4) != 0 )
  {
    v32 = *v7;
    if ( *v7 )
    {
      if ( (v32[4].y & 4) != 0 )
      {
        v33 = (double)LOBYTE(v32[9].x) / 255.0;
        *((double *)this + 43) = v33;
        CVisual::SetOpacity(this, v33);
      }
    }
  }
  if ( (v3 & 2) != 0 )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x4000);
  }
  if ( (v3 & 0x10) != 0
    && (!CWindowData::IsImmersiveWindow(*(CWindowData **)&(*v7)[3])
     || !AreAllMarginsZero((const struct _MARGINS *)(*(_QWORD *)&(*v7)[3] + 64LL))) )
  {
    v16 = (CBaseObject *)*((_QWORD *)this + 49);
    if ( v16 )
    {
      CBaseObject::Release(v16);
      *((_QWORD *)this + 49) = 0LL;
    }
    v17 = (CBaseObject *)*((_QWORD *)this + 55);
    if ( v17 )
    {
      CBaseObject::Release(v17);
      *((_QWORD *)this + 55) = 0LL;
    }
    v18 = (CBaseObject *)*((_QWORD *)this + 48);
    if ( v18 )
    {
      CBaseObject::Release(v18);
      *((_QWORD *)this + 48) = 0LL;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
  }
  if ( (v3 & 8) != 0 && *v7 )
  {
    *((_BYTE *)this + 480) = *(LONG *)((char *)&(*v7)[9].x + 1) != 0;
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
  }
  if ( (v3 & 0x80000) != 0 )
  {
    v34 = CVisual::MoveToFront(this, 0);
    v4 = v34;
    if ( v34 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x16Eu);
      goto LABEL_86;
    }
  }
  if ( (v3 & 0x400000) != 0 )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
  }
  if ( (v3 & 0xC000000) == 0xC000000 )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x8000);
  }
  if ( (v3 & 0x30000000) == 0x30000000 )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x20000);
  }
  if ( (v3 & 0xC0000000) == 0xC0000000 )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x8000);
    if ( (v3 & 0x40000000) != 0 )
    {
      v35 = CThumbnailVisual::EnsureVisualBrush((CBaseObject **)this);
      v4 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x185u);
        goto LABEL_86;
      }
    }
    else
    {
      v36 = (CBaseObject *)*((_QWORD *)this + 49);
      if ( v36 )
      {
        CBaseObject::Release(v36);
        *((_QWORD *)this + 49) = 0LL;
      }
      v37 = (CBaseObject *)*((_QWORD *)this + 55);
      if ( v37 )
      {
        CBaseObject::Release(v37);
        *((_QWORD *)this + 55) = 0LL;
      }
      CThumbnailVisual::SetDirtyFlags(this, 0x2000);
    }
  }
  v8 = (CBaseObject **)((char *)this + 384);
  if ( (v3 & 0x100000) == 0 )
  {
    v9 = (CBaseObject **)((char *)this + 392);
    v10 = (__int64 *)((char *)this + 440);
    goto LABEL_22;
  }
  if ( !*v8 || (v10 = (__int64 *)((char *)this + 440), !*((_QWORD *)this + 55)) )
  {
    if ( !CWindowData::IsShellManaged(*(CWindowData **)&(*v7)[3])
      || (v19 = (*v7)[3], *(_QWORD *)(*(_QWORD *)&v19 + 480LL))
      || (v20 = (struct IDwmWindow *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)&v19 + 24LL) + 360LL))(*(_QWORD *)(*(_QWORD *)&v19 + 24LL))) == 0LL )
    {
LABEL_67:
      v9 = (CBaseObject **)((char *)this + 392);
      v26 = (CBaseObject *)*((_QWORD *)this + 49);
      if ( v26 )
      {
        CBaseObject::Release(v26);
        *v9 = 0LL;
      }
      v10 = (__int64 *)((char *)this + 440);
      v27 = (CBaseObject *)*((_QWORD *)this + 55);
      if ( v27 )
      {
        CBaseObject::Release(v27);
        *v10 = 0LL;
      }
      if ( *v8 )
      {
        CBaseObject::Release(*v8);
        *v8 = 0LL;
      }
      CThumbnailVisual::SetDirtyFlags(this, 0x2000);
      goto LABEL_22;
    }
    v51 = 0LL;
    SyncedWindowData = CWindowList::GetSyncedWindowData(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                         v20,
                         0,
                         (struct CWindowData **)&v51);
    v4 = SyncedWindowData;
    if ( SyncedWindowData >= 0 )
    {
      DynArray<CThumbnailData *,0>::Remove((__int64 *)(*(_QWORD *)&(*v7)[3] + 568LL), v7);
      v22 = (__m128i *)v51;
      v23 = *(_QWORD *)&v51 + 568LL;
      (*v7)[3] = v51;
      v24 = *(_DWORD *)(v23 + 24);
      v25 = v24 + 1;
      if ( v24 + 1 < v24 )
      {
        v4 = -2147024362;
        v50 = 181;
        v2 = -2147024362;
      }
      else
      {
        if ( v25 <= *(_DWORD *)(v23 + 20) )
        {
          *(_QWORD *)(*(_QWORD *)v23 + 8LL * v24) = *v7;
          *(_DWORD *)(v23 + 24) = v25;
          goto LABEL_65;
        }
        v2 = DynArrayImpl<0>::AddMultipleAndSet(v23, 8u, 1, v7);
        v4 = v2;
        if ( v2 >= 0 )
        {
LABEL_65:
          v4 = v2;
          if ( (v3 & 0x10) == 0 )
          {
            OffsetRect((LPRECT)&(*v7)[7], _mm_cvtsi128_si32(v22[6]), _mm_cvtsi128_si32(_mm_srli_si128(v22[6], 8)));
          }
          goto LABEL_67;
        }
        v50 = 192;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v50);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1CAu);
      goto LABEL_86;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0x1C7u);
LABEL_86:
    v31 = (CBaseObject *)*((_QWORD *)this + 59);
    if ( v31 )
    {
      CBaseObject::Release(v31);
    }
    *((_QWORD *)this + 59) = 0LL;
    return (unsigned int)v4;
  }
  v38 = *v7;
  v39 = 0;
  if ( ((*v7)[4].y & 3) == 3 )
  {
    v40 = (char *)this + 482;
    if ( *((_BYTE *)this + 482) )
    {
      v41 = 0;
      v42 = v38[6].x - v38[5].x;
      if ( v38[8].x - v38[7].x >= 0 )
      {
        v41 = v38[8].x - v38[7].x;
      }
      v43 = 0;
      if ( v42 >= 0 )
      {
        v43 = v38[6].x - v38[5].x;
      }
      if ( v43 == v41 )
      {
        v44 = 0;
        v45 = v38[6].y - v38[5].y;
        if ( v38[8].y - v38[7].y >= 0 )
        {
          v44 = v38[8].y - v38[7].y;
        }
        v46 = 0;
        if ( v45 >= 0 )
        {
          v46 = v38[6].y - v38[5].y;
        }
        if ( v46 == v44 )
        {
          if ( v42 < 0 )
          {
            v42 = 0;
          }
          if ( v42 == *((_DWORD *)this + 129) )
          {
            if ( v45 < 0 )
            {
              v45 = 0;
            }
            if ( v45 == *((_DWORD *)this + 130) )
            {
              v39 = 1;
            }
          }
        }
      }
    }
  }
  else
  {
    v40 = (char *)this + 482;
  }
  CSecondaryWindowRepresentation::MakeStatic(*v8, v39, (LONG *)this + 135, (struct CCachedVisualImageProxy **)this + 55);
  v9 = (CBaseObject **)((char *)this + 392);
  v48 = (CBaseObject *)*((_QWORD *)this + 49);
  if ( v48 )
  {
    CBaseObject::Release(v48);
    *v9 = 0LL;
  }
  BrushForCVI = CSecondaryWindowRepresentation::CreateBrushForCVI(
                  (__int64)v48,
                  v47,
                  *v10,
                  *((_QWORD *)this + 51),
                  0LL,
                  (CBaseObject **)this + 49);
  v4 = BrushForCVI;
  if ( BrushForCVI < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BrushForCVI, 0x1A9u);
    goto LABEL_86;
  }
  if ( !*((_BYTE *)*v8 + 161) )
  {
    if ( CThumbnailVisual::_IsImmersiveIconic(this) )
    {
      (*v7)[4].y |= 0x800000u;
      v3 |= 0x800000u;
    }
    else
    {
      CThumbnailVisual::SetDirtyFlags(this, 0x8000);
      CThumbnailVisual::SetDirtyFlags(this, 0x40000);
      CThumbnailVisual::SetDirtyFlags(this, 4096);
      *v40 = 0;
      CVisual::RenderRecursive(this);
    }
  }
LABEL_22:
  if ( (v3 & 0x800000) != 0 )
  {
    if ( *v9 )
    {
      CBaseObject::Release(*v9);
      *v9 = 0LL;
    }
    if ( *v10 )
    {
      CBaseObject::Release((CBaseObject *)*v10);
      *v10 = 0LL;
    }
    if ( *v8 )
    {
      CBaseObject::Release(*v8);
      *v8 = 0LL;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
    CThumbnailVisual::OnRepresentationTypeUpdated(this);
  }
  if ( (v3 & 0x1000000) != 0 )
  {
    if ( *v9 )
    {
      CBaseObject::Release(*v9);
      *v9 = 0LL;
    }
    if ( *v10 )
    {
      CBaseObject::Release((CBaseObject *)*v10);
      *v10 = 0LL;
    }
    if ( *v8 )
    {
      CBaseObject::Release(*v8);
      *v8 = 0LL;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
  }
  if ( *((_BYTE *)this + 480) && !*((_DWORD *)this + 70) )
  {
    CThumbnailVisual::SetDirtyFlags(this, 0x2000);
  }
  if ( v4 < 0 )
  {
    goto LABEL_86;
  }
  return (unsigned int)v4;
}
