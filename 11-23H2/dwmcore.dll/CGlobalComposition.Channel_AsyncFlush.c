/*
 * XREFs of ?Channel_AsyncFlush@CGlobalComposition@@UEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ASYNCFLUSH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAsyncFlushResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@I@Z
 *     ??2@YAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 *     ?SendResponseWorker@CAsyncFlushResponse@@CAJPEAVCChannelContext@@IJ@Z
 */

__int64 __fastcall CGlobalComposition::Channel_AsyncFlush(
        CGlobalComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_ASYNCFLUSH *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  struct CGlobalSurfaceManager *v7; // rbp
  CAsyncFlushResponse *v8; // rax
  __int64 v9; // rcx
  CResponseItem *v10; // rax

  v4 = 0;
  v5 = *((_DWORD *)a4 + 1);
  v7 = (struct CGlobalSurfaceManager *)*((_QWORD *)g_pComposition + 28);
  v8 = (CAsyncFlushResponse *)operator new(0x38uLL);
  if ( v8 && (v10 = CAsyncFlushResponse::CAsyncFlushResponse(v8, v7, a2, v5)) != 0LL )
  {
    CResponseItem::ReleaseResponseRef(v10);
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x8007000E, 0x149u, 0LL);
    CAsyncFlushResponse::SendResponseWorker(a2, v5, 2147942414LL);
  }
  return v4;
}
