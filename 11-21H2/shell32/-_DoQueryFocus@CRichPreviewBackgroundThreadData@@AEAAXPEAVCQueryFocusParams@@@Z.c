/*
 * XREFs of ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z @ 0x18052F9C4
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180530700 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180530518 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18053054C (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoQueryFocus(
        CRichPreviewBackgroundThreadData *this,
        struct CQueryFocusParams *a2)
{
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  void *v6; // rcx

  if ( a2 )
  {
    if ( *((_QWORD *)this + 14) )
    {
      v4 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, (const unsigned __int16 *)a2);
      *((_DWORD *)a2 + 4) = v4;
      if ( v4 >= 0 )
      {
        *((_DWORD *)a2 + 4) = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 14) + 64LL))(
                                *((_QWORD *)this + 14),
                                (char *)a2 + 8);
        CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v5);
      }
    }
    else
    {
      *((_DWORD *)a2 + 4) = -2147418113;
    }
    v6 = (void *)*((_QWORD *)a2 + 3);
    if ( v6 )
      SetEvent(v6);
  }
}
