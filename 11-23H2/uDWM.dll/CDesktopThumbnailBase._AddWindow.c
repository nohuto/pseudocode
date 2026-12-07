/*
 * XREFs of ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?_SnapshotWindows@CDesktopThumbnailBase@@IEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopThumbnailBase::_AddWindow(CDesktopThumbnailBase *this, struct CWindowData *a2)
{
  volatile signed __int32 *v2; // rsi
  int v5; // eax
  unsigned int v6; // edi
  CBaseObject *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-20h]
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  CBaseObject *v15; // [rsp+70h] [rbp+30h] BYREF
  CTopLevelWindow *v16; // [rsp+78h] [rbp+38h] BYREF
  CBaseObject *v17; // [rsp+80h] [rbp+40h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)a2 + 55);
  v15 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(CDesktopThumbnailBase *))(*(_QWORD *)this + 224LL))(this)
    && (*((_DWORD *)a2 + 29) & 0x20000000) != 0 )
  {
    v17 = 0LL;
    v16 = 0LL;
    CTopLevelWindow::GetLivePreviewVisual(a2, &v16, &v17);
    v12 = CTopLevelWindow::CloneVisualTreeForLivePreview(v16, 0, &v15);
    v6 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x7Eu);
LABEL_16:
      v7 = v15;
      goto LABEL_7;
    }
    if ( v17 )
    {
      CBaseObject::Release(v17);
    }
  }
  else
  {
    v5 = CTopLevelWindow::CloneVisualTreeForLivePreview((CTopLevelWindow *)v2, 0, &v15);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x84u);
      goto LABEL_16;
    }
  }
  v7 = v15;
  v8 = *((_DWORD *)this + 68);
  *((_QWORD *)&v14 + 1) = v15;
  *(_QWORD *)&v14 = v2;
  v9 = v8 + 1;
  if ( v8 + 1 >= v8 )
  {
    if ( v9 > *((_DWORD *)this + 67) )
    {
      v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 248, 0x10u, 1, &v14);
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xC0u);
        goto LABEL_7;
      }
    }
    else
    {
      *(_OWORD *)(*((_QWORD *)this + 31) + 16LL * v8) = v14;
      *((_DWORD *)this + 68) = v9;
    }
    _InterlockedIncrement(v2 + 2);
    _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
    v7 = v15;
    VisualCollection::InsertRelative((CDesktopThumbnailBase *)((char *)this + 32), (unsigned __int64)v15, 0LL, 0, v13);
    goto LABEL_7;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
LABEL_7:
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  return v6;
}
