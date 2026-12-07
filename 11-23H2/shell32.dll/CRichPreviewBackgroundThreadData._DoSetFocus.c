/*
 * XREFs of ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoSetFocus(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_QWORD *)this + 14) )
  {
    if ( (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 56LL))(*((_QWORD *)this + 14));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v3);
    }
  }
}
