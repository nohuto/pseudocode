/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A19C8
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x18029FF50 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A015C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A08C4 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A09CC (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A18AC (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_s_ShowFlyout(
        HWND a1,
        const enum LSAF_FLYOUT_TYPE *a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *a5,
        const unsigned __int16 *a6,
        bool a7,
        enum LSAF_SELECTION_TYPE *a8,
        unsigned __int16 **a9)
{
  int v13; // ebx
  CLockScreenApplicationFlyout *v14; // rax
  __int64 v15; // rdx
  CLockScreenApplicationFlyout *v16; // rdi
  unsigned __int64 v17; // rsi
  void *v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // ebp
  unsigned __int64 v22; // rcx
  const unsigned __int16 *v23; // r8
  enum LSAM_DOCK_LOCATION *v25; // [rsp+20h] [rbp-78h]
  _BYTE v26[16]; // [rsp+30h] [rbp-68h] BYREF

  *a9 = 0LL;
  *(_DWORD *)a8 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockscreenApplications_LoadPopup_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  v13 = -2147024882;
  v14 = (CLockScreenApplicationFlyout *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v16 = CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(v14, a1, a3, a2, a4);
    if ( v16 )
    {
      v17 = -1LL;
      v13 = 0;
      v18 = (void *)*(unsigned int *)a5;
      *((_BYTE *)v16 + 88) = a7;
      *((_DWORD *)v16 + 153) = (_DWORD)v18;
      if ( a6 )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( a6[v19] );
        v13 = _AllocStringWorker<CTCoAllocPolicy>(v18, v15, a6, v19, (__int64)v25, (void **)v16 + 10);
      }
      if ( v13 >= 0 )
      {
        if ( !dword_1805551DC && !qword_1805551E0 )
        {
          dword_1805551DC = 0;
          qword_1805551E0 = (__int64)a1;
        }
        v13 = CLockScreenApplicationFlyout::_ShowSynchronous(v16);
        if ( v13 >= 0 )
        {
          v21 = *((_DWORD *)v16 + 18);
          v22 = (unsigned int)(v21 - 3);
          if ( (unsigned int)v22 > 1 )
            goto LABEL_19;
          *a9 = 0LL;
          v13 = -2147023728;
          v23 = (const unsigned __int16 *)*((_QWORD *)v16 + 8);
          if ( v23 )
          {
            do
              ++v17;
            while ( v23[v17] );
            v13 = _AllocStringWorker<CTCoAllocPolicy>((void *)v22, v20, v23, v17, (__int64)v25, (void **)a9);
          }
          if ( v13 >= 0 )
LABEL_19:
            *(_DWORD *)a8 = v21;
        }
      }
      CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(v16);
      operator delete(v16);
    }
  }
  return (unsigned int)v13;
}
