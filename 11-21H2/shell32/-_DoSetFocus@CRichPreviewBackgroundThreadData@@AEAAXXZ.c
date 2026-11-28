/*
 * XREFs of ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18052FA48
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180530700 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180530518 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18053054C (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoSetFocus(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_QWORD *)this + 14) )
  {
    if ( (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, a2) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 56LL))(*((_QWORD *)this + 14));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v3);
    }
  }
}
