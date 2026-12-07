/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 */

void __fastcall CProgressDialogUI::_UserPaused(CProgressDialogUI *this)
{
  __int64 v1; // r9
  __int64 v3; // r8
  unsigned int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  void *v10; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 32);
  v3 = *(unsigned int *)(v1 + 128);
  v4 = (*(_DWORD *)(v1 + 128) != 0) + 32917;
  v5 = *(_DWORD *)(v1 + 128) != 0 ? 0xFFFFFFFE : 0;
  *(_DWORD *)(v1 + 128) = v3 == 0;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v4,
              v3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v10,
              (char *)&hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 42), (__int64)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, v5 + 3);
  CProgressDialogUI::_ChangeHeader(this, v6, v7);
  CProgressDialogUI::_PauseAnimation(this, *(_DWORD *)(*((_QWORD *)this + 32) + 128LL));
  if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 2) != 0 )
  {
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v8, v9);
  }
  else
  {
    CProgressDialogUI::_UpdateTimedStats(this, 1);
  }
}
