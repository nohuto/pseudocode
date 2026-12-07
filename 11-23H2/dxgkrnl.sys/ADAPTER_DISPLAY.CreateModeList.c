/*
 * XREFs of ?CreateModeList@ADAPTER_DISPLAY@@QEAAJEPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateModeList(
        ADAPTER_DISPLAY *this,
        char a2,
        struct _D3DKMT_GETDISPLAYMODELIST *a3)
{
  __int64 v6; // r8
  ULONG64 v7; // r14
  DXGADAPTER *v8; // rcx
  D3DKMT_DISPLAYMODE **v9; // r9
  __int64 ActiveVidPnBasedDisplayModeList; // rbp
  __int64 v11; // r8
  __int64 v12; // rax
  ULONG TimeIncrement; // eax
  void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  _BYTE v20[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v21[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v22; // [rsp+70h] [rbp-28h]

  v7 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 6583LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayModeList != NULL", 6583LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a3->VidPnSourceId >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 6584LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayModeList->VidPnSourceId < GetNumVidPnSources()",
      6584LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3->pModeList )
  {
    WdLogSingleEntry1(1LL, 6585LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayModeList->pModeList == NULL",
      6585LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v19) = 0;
    LODWORD(v18) = a3->VidPnSourceId;
    McTemplateK0pqq_EtwWriteTransfer((unsigned int)v18, &EventStartRebuildModeCache, v6, this, v18, v19);
  }
  v8 = (DXGADAPTER *)*((_QWORD *)this + 2);
  v22 = 0LL;
  v9 = (D3DKMT_DISPLAYMODE **)((unsigned __int64)v21 & -(__int64)(*((_QWORD *)this + 43) != 0LL));
  *(_OWORD *)v21 = 0LL;
  ActiveVidPnBasedDisplayModeList = (int)GetActiveVidPnBasedDisplayModeList(v8, a2, a3, v9);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (ADAPTER_DISPLAY *)((char *)this + 296), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v12 = *((_QWORD *)this + 43);
  if ( v12 )
  {
    v15 = *(void **)(v12 + 24LL * a3->VidPnSourceId + 8);
    if ( v15 )
    {
      operator delete(v15);
    }
    v16 = 3LL * a3->VidPnSourceId;
    v17 = *((_QWORD *)this + 43);
    *(_OWORD *)(v17 + 8 * v16) = *(_OWORD *)v21;
    *(_QWORD *)(v17 + 8 * v16 + 16) = v22;
  }
  else if ( v21[1] )
  {
    operator delete(v21[1]);
  }
  if ( v20[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v20);
  }
  if ( (int)ActiveVidPnBasedDisplayModeList < 0 )
  {
    operator delete(a3->pModeList);
    a3->pModeList = 0LL;
    WdLogSingleEntry3(4LL, (__int64)this, a3->VidPnSourceId, ActiveVidPnBasedDisplayModeList);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v19) = ActiveVidPnBasedDisplayModeList;
    LODWORD(v18) = a3->VidPnSourceId;
    McTemplateK0pqq_EtwWriteTransfer((unsigned int)v18, &EventEndRebuildModeCache, v11, this, v18, v19);
  }
  TimeIncrement = KeQueryTimeIncrement();
  DxgkLogCodePointPacket(
    0x1Du,
    a3->VidPnSourceId,
    ActiveVidPnBasedDisplayModeList,
    (SharedUserData.TickCountQuad * TimeIncrement - v7) / 0x2710,
    *(_QWORD *)(*((_QWORD *)this + 2) + 404LL));
  return (unsigned int)ActiveVidPnBasedDisplayModeList;
}
