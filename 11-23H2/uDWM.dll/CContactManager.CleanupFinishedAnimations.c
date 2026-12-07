/*
 * XREFs of ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?IsOKToCleanup@CContactStationaryVisual@@UEAA_NXZ
 *     ?IsOKToCleanup@CFlickVisual@@UEAA_NXZ
 *     ?IsOKToCleanup@CTouchPressHoldVisual@@UEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@PEAVCTouchVisual@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UCStationaryAnimation@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CContactManager::CleanupFinishedAnimations(CContactManager *this)
{
  signed int v2; // ebx
  __int64 *v3; // r14
  __int64 v4; // rsi
  __int64 *v5; // rbp
  CContactManager *v6; // rcx
  CBaseObject *v7; // rcx
  signed int v8; // ebx
  _QWORD *v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  CContactManager *v12; // rcx
  CBaseObject *v13; // rcx
  signed int v14; // ebx
  _QWORD *v15; // r14
  __int64 v16; // rsi
  __int64 *v17; // rbp
  CContactManager *v18; // rcx
  CBaseObject *v19; // rcx
  __int64 *v20; // rbx
  CContactManager *v21; // rcx
  CBaseObject *v22; // rcx

  v2 = *((_DWORD *)this + 36) - 1;
  if ( v2 >= 0 )
  {
    v3 = (__int64 *)((char *)this + 120);
    v4 = 24LL * v2;
    while ( 1 )
    {
      v5 = *(__int64 **)(*v3 + v4 + 16);
      if ( !v5 )
      {
        goto LABEL_7;
      }
      if ( CContactStationaryVisual::IsOKToCleanup(*(CContactStationaryVisual **)(*v3 + v4 + 16)) )
      {
        break;
      }
LABEL_8:
      v4 -= 24LL;
      if ( --v2 < 0 )
      {
        goto LABEL_9;
      }
    }
    CContactManager::RemoveFromTouchNode(v6, v5[37], (struct CVisual *)v5);
    v7 = *(CBaseObject **)(*v3 + v4 + 16);
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
LABEL_7:
    DynArray<CStationaryAnimation,0>::RemoveAt(v3, v2);
    goto LABEL_8;
  }
LABEL_9:
  v8 = *((_DWORD *)this + 44) - 1;
  if ( v8 >= 0 )
  {
    v9 = (_QWORD *)((char *)this + 152);
    v10 = 8LL * v8;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + *v9);
      if ( !v11 )
      {
        goto LABEL_15;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 224LL))(v11) )
      {
        break;
      }
LABEL_16:
      v10 -= 8LL;
      if ( --v8 < 0 )
      {
        goto LABEL_17;
      }
    }
    CContactManager::RemoveFromTouchNode(
      v12,
      *(_QWORD *)(*(_QWORD *)(v10 + *v9) + 296LL),
      *(struct CVisual **)(v10 + *v9));
    v13 = *(CBaseObject **)(v10 + *v9);
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
LABEL_15:
    DynArray<CTouchVisual *,0>::RemoveAt((__int64 *)this + 19, v8);
    goto LABEL_16;
  }
LABEL_17:
  v14 = *((_DWORD *)this + 76) - 1;
  if ( v14 >= 0 )
  {
    v15 = (_QWORD *)((char *)this + 280);
    v16 = 16LL * v14;
    while ( 1 )
    {
      v17 = *(__int64 **)(v16 + *v15 + 8);
      if ( !v17 )
      {
        goto LABEL_23;
      }
      if ( CTouchPressHoldVisual::IsOKToCleanup(*(CTouchPressHoldVisual **)(v16 + *v15 + 8)) )
      {
        break;
      }
LABEL_24:
      v16 -= 16LL;
      if ( --v14 < 0 )
      {
        goto LABEL_25;
      }
    }
    CContactManager::RemoveFromTouchNode(v18, v17[37], (struct CVisual *)v17);
    v19 = *(CBaseObject **)(v16 + *v15 + 8);
    if ( v19 )
    {
      CBaseObject::Release(v19);
    }
LABEL_23:
    DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v14);
    goto LABEL_24;
  }
LABEL_25:
  v20 = (__int64 *)*((_QWORD *)this + 39);
  if ( v20 && CFlickVisual::IsOKToCleanup(*((CFlickVisual **)this + 39)) )
  {
    CContactManager::RemoveFromTouchNode(v21, v20[37], (struct CVisual *)v20);
    v22 = (CBaseObject *)*((_QWORD *)this + 39);
    if ( v22 )
    {
      CBaseObject::Release(v22);
      *((_QWORD *)this + 39) = 0LL;
    }
  }
}
