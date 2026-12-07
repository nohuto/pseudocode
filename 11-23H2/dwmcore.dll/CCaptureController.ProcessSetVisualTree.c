/*
 * XREFs of ?ProcessSetVisualTree@CCaptureController@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURECONTROLLER_SETVISUALTREE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCaptureController::ProcessSetVisualTree(
        CCaptureController *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURECONTROLLER_SETVISUALTREE *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rsi
  unsigned __int32 v6; // edi
  signed __int32 v7; // eax
  __int64 v8; // rcx

  v3 = (_QWORD *)*((_QWORD *)this + 8);
  v5 = (_QWORD *)*((_QWORD *)this + 9);
  v6 = 0;
  while ( v3 != v5 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 312LL))(*v3, *((_QWORD *)a3 + 1));
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x29u, 0LL);
      return v6;
    }
    ++v3;
  }
  return v6;
}
