/*
 * XREFs of ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoQueryFocus(HANDLE *this, struct CQueryFocusParams *a2)
{
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  void *v6; // rcx

  if ( a2 )
  {
    if ( this[14] )
    {
      v4 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, (const unsigned __int16 *)a2);
      *((_DWORD *)a2 + 4) = v4;
      if ( v4 >= 0 )
      {
        *((_DWORD *)a2 + 4) = (*(__int64 (__fastcall **)(HANDLE, char *))(*(_QWORD *)this[14] + 64LL))(
                                this[14],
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
    {
      SetEvent(v6);
    }
  }
}
