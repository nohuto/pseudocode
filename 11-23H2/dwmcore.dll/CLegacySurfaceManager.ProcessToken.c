/*
 * XREFs of ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callers:
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessUnclaimedTokens@CLegacySurfaceManager@@IEAAJPEAI@Z
 * Callees:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?AddDxBltRects@CGdiSpriteBitmap@@AEAAXPEBUtagRECT@@I@Z
 *     ?AddIntervalOneDxBltEventId@CLegacySurfaceManager@@QEAAJ_K@Z
 *     ?FindBitmapNoRef@CLogicalSurfaceHandleMap@@QEAAJPEAXPEAPEAVCGdiSpriteBitmap@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyDirty@CGdiSpriteBitmap@@QEAAX_K@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xxq_EventWriteTransfer
 *     McTemplateU0xxqNR2_EventWriteTransfer
 *     McTemplateU0xxxqNR3_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CLegacySurfaceManager::ProcessToken(
        CLegacySurfaceManager *this,
        const struct _D3DKMT_PRESENTHISTORYTOKEN *a2,
        unsigned int *a3,
        bool *a4)
{
  bool v4; // di
  unsigned __int32 v8; // r13d
  const struct tagRECT *v9; // r12
  unsigned int v10; // r8d
  signed __int32 v11; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  const struct tagRECT *v15; // r9
  __int64 *v16; // r15
  _QWORD *v17; // rax
  signed __int32 v18; // eax
  __int64 v19; // rcx
  CGdiSpriteBitmap *v20; // rcx
  struct CGdiSpriteBitmap *v21[2]; // [rsp+40h] [rbp-A8h] BYREF
  int *v22; // [rsp+50h] [rbp-98h] BYREF
  int v23; // [rsp+58h] [rbp-90h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = 0;
  *a4 = 0;
  v8 = 0;
  if ( *(_DWORD *)a2 == 1 )
  {
    v9 = (const struct tagRECT *)((char *)a2 + 60);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0xxqNR2_EventWriteTransfer(
        (unsigned int)(*(_DWORD *)a2 - 1),
        (__int64)a2,
        *((_QWORD *)a2 + 2),
        *((_QWORD *)a2 + 3),
        *((_DWORD *)a2 + 14));
    }
    CLogicalSurfaceHandleMap::FindBitmapNoRef(this, *((void **)a2 + 2), v21);
    if ( v21[0] )
    {
      v10 = *((_DWORD *)a2 + 14);
      v22 = &v23;
      v23 = 0;
      v11 = CRegion::TryAddRectangles((void **)&v22, v9, v10);
      if ( v11 < 0 )
      {
        ModuleFailFastForHRESULT(v11, retaddr);
      }
      CGdiSpriteBitmap::AddDirtyRegion(v21[0], (const struct FastRegion::Internal::CRgnData **)&v22, 1);
      FastRegion::CRegion::FreeMemory((void **)&v22);
    }
LABEL_7:
    *a4 = 1;
    return v8;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
LABEL_19:
    *a4 = 1;
    return v8;
  }
  v13 = (unsigned int)(*(_DWORD *)a2 - 3);
  if ( *(_DWORD *)a2 == 3 )
  {
    v15 = (const struct tagRECT *)((char *)a2 + 44);
    v21[0] = (const struct _D3DKMT_PRESENTHISTORYTOKEN *)((char *)a2 + 44);
    v16 = (__int64 *)((char *)a2 + 32);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0xxxqNR3_EventWriteTransfer(
        v13,
        (__int64)a2,
        *((_QWORD *)a2 + 2),
        *((_QWORD *)a2 + 3),
        *v16,
        *((_DWORD *)a2 + 10));
      v15 = (const struct tagRECT *)v21[0];
    }
    v17 = (_QWORD *)*((_QWORD *)this + 11);
    while ( v17 != (_QWORD *)((char *)this + 80) )
    {
      v20 = (CGdiSpriteBitmap *)(v17 - 19);
      v17 = (_QWORD *)v17[1];
      if ( *((_QWORD *)v20 + 51) == *((_QWORD *)a2 + 3) )
      {
        CGdiSpriteBitmap::AddDxBltRects(v20, v15, *((_DWORD *)a2 + 10));
        break;
      }
    }
    if ( *v16 )
    {
      v18 = CLegacySurfaceManager::AddIntervalOneDxBltEventId(this, *v16);
      v8 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0xB2u, 0LL);
        return v8;
      }
    }
    goto LABEL_7;
  }
  if ( *(_DWORD *)a2 != 5 )
  {
    if ( *(_DWORD *)a2 == 6 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        McTemplateU0xxq_EventWriteTransfer(
          (unsigned int)(*(_DWORD *)a2 - 5),
          &EVTDESC_SCHEDULE_PRESENTHISTORYTOKEN_GDISYSMEM,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 4),
          *((_DWORD *)a2 + 6));
      }
      CLogicalSurfaceHandleMap::FindBitmapNoRef(this, *((void **)a2 + 2), v21);
      if ( v21[0] )
      {
        CGdiSpriteBitmap::NotifyDirty(v21[0], *((_QWORD *)a2 + 4));
      }
      goto LABEL_7;
    }
    goto LABEL_19;
  }
  v14 = (_QWORD *)*((_QWORD *)this + 26);
  if ( v14 && v14[7] == *((_QWORD *)a2 + 2) && *((_BYTE *)this + 220) )
  {
    (*(void (__fastcall **)(_QWORD *, const struct _D3DKMT_PRESENTHISTORYTOKEN *, unsigned int *))(*v14 + 40LL))(
      v14,
      a2,
      a3);
    *((_BYTE *)this + 220) = 0;
    v4 = 1;
  }
  *a4 = v4;
  return v8;
}
