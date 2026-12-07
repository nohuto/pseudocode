/*
 * XREFs of ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?UnregisterThumbnail@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_UNREGISTERTHUMBNAIL@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@?$DynArray@PEAVCThumbnailData@@$0A@@@QEAAHAEBQEAVCThumbnailData@@@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowList::UnregisterThumbnail(CWindowList *this, struct CVisual **a2)
{
  unsigned int v2; // edi
  struct CVisual *v5; // rcx
  struct CVisual *v6; // rdx
  struct CVisual *v7; // rdx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  struct CVisual *v10; // rcx
  struct CVisual *v11; // rax
  CBaseObject *v12; // rcx
  CBaseObject *v14; // rcx
  CTopLevelWindow *v15; // rcx
  struct CVisual *v16; // rdx
  int v17; // eax
  struct CThumbnailData *v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = (struct CThumbnailData *)a2;
  v2 = 0;
  if ( *((_BYTE *)a2 + 34) )
  {
    v5 = a2[13];
    if ( v5 )
    {
      v6 = a2[14];
      if ( v6 )
      {
        VisualCollection::Remove((struct CVisual *)((char *)v5 + 32), v6);
        v14 = a2[14];
        if ( v14 )
        {
          CBaseObject::Release(v14);
          a2[14] = 0LL;
        }
      }
      v7 = a2[11];
      if ( v7 )
      {
        VisualCollection::Remove((struct CVisual *)((char *)a2[13] + 32), v7);
      }
      v8 = a2[12];
      if ( v8 )
      {
        CBaseObject::Release(v8);
        a2[12] = 0LL;
      }
      v9 = a2[13];
      if ( v9 )
      {
        CBaseObject::Release(v9);
        a2[13] = 0LL;
      }
    }
  }
  else
  {
    v15 = (CTopLevelWindow *)*((_QWORD *)a2[2] + 55);
    if ( v15 )
    {
      v16 = a2[11];
      if ( v16 )
      {
        v17 = CTopLevelWindow::OnThumbnailRemoved(v15, v16);
        v2 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x19AFu);
          return v2;
        }
      }
    }
  }
  DynArray<CThumbnailData *,0>::Remove((__int64 *)a2[2] + 67, &v18);
  v10 = a2[3];
  if ( v10 )
  {
    DynArray<CThumbnailData *,0>::Remove((__int64 *)v10 + 71, &v18);
  }
  v11 = a2[11];
  if ( v11 )
  {
    *((_QWORD *)v11 + 47) = 0LL;
  }
  v12 = a2[11];
  if ( v12 )
  {
    CBaseObject::Release(v12);
    a2[11] = 0LL;
  }
  (*(void (__fastcall **)(struct CVisual **, __int64))*a2)(a2, 1LL);
  DynArray<CThumbnailData *,0>::Remove((__int64 *)this + 48, &v18);
  return v2;
}
