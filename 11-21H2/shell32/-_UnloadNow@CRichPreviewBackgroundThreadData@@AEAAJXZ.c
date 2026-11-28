/*
 * XREFs of ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180530648
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180530700 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18052F70C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180530518 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18053054C (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_UnloadNow(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // edi
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rcx

  v3 = -2147467259;
  if ( *((_QWORD *)this + 14)
    && *((_DWORD *)this + 17)
    && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
    IUnknown_SetSite(*((IUnknown **)this + 14), 0LL);
    CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
    *((_DWORD *)this + 17) = 0;
    v5 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_BYTE *)this + 136) = 0;
    CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v4);
  }
  return v3;
}
