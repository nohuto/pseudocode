/*
 * XREFs of ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ?Create@?$CWeakReference@VCVisual@@@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0pp_EventWriteTransfer
 */

__int64 __fastcall CInteraction::SetVisual(CInteraction *this, struct CVisual *a2)
{
  __int64 v2; // rbx
  struct CWeakResourceReference **v3; // rsi
  __int64 v4; // rax
  unsigned __int32 v7; // edi
  struct CVisual *v8; // rax
  signed __int32 v9; // eax

  v2 = 0LL;
  v3 = (struct CWeakResourceReference **)((char *)this + 112);
  v4 = *((_QWORD *)this + 14);
  v7 = 0;
  if ( v4 )
  {
    v8 = *(struct CVisual **)(v4 + 16);
  }
  else
  {
    v8 = 0LL;
  }
  if ( a2 != v8
    && (ReleaseInterface<CWeakReference<CVisual>>((__int64 *)this + 14), a2)
    && (v9 = CWeakReference<CVisual>::Create(a2, v3), v7 = v9, v9 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v9, 0xB1u, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    if ( *v3 )
    {
      v2 = *((_QWORD *)*v3 + 2);
    }
    McTemplateU0pp_EventWriteTransfer((__int64)this, &INTERACTION_VISUAL_UPDATE, this, v2);
  }
  return v7;
}
