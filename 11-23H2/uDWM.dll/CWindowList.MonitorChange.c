/*
 * XREFs of ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ?IsVailContainer@@YA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::MonitorChange(CAcrylicSheet **this, struct IDwmWindow *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdi
  int *v8; // r9
  int v9; // r15d
  int v10; // r14d
  double v11; // xmm6_8
  bool v12; // dl
  BOOL v13; // esi
  CTopLevelWindow *v14; // rcx
  int updated; // eax
  __int64 v16; // r8
  CWindowData *v18; // rax
  CWindowData *v19; // rax
  CAcrylicSheet *v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-B9h]
  int v22; // [rsp+30h] [rbp-A9h] BYREF
  int v23; // [rsp+38h] [rbp-A1h] BYREF
  int v24; // [rsp+40h] [rbp-99h] BYREF
  int v25; // [rsp+48h] [rbp-91h] BYREF
  int v26; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+70h] [rbp-69h] BYREF
  _QWORD *v29; // [rsp+80h] [rbp-59h]
  __int64 v30; // [rsp+88h] [rbp-51h]
  int *v31; // [rsp+90h] [rbp-49h]
  __int64 v32; // [rsp+98h] [rbp-41h]
  int *v33; // [rsp+A0h] [rbp-39h]
  __int64 v34; // [rsp+A8h] [rbp-31h]
  int *v35; // [rsp+B0h] [rbp-29h]
  __int64 v36; // [rsp+B8h] [rbp-21h]
  int *v37; // [rsp+C0h] [rbp-19h]
  __int64 v38; // [rsp+C8h] [rbp-11h]
  int *v39; // [rsp+D0h] [rbp-9h]
  __int64 v40; // [rsp+D8h] [rbp-1h]

  v27[1] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !v5 && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    v18 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                           WPF::g_pProcessHeap,
                           864LL);
    v27[0] = v18;
    if ( !v18 || (v19 = CWindowData::CWindowData(v18), (v5 = (__int64)v19) == 0) )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x823u);
LABEL_32:
      v6 = v4;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x17E5u);
      goto LABEL_22;
    }
    *((_QWORD *)v19 + 3) = a2;
    (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v19);
    *(_QWORD *)(v5 + 40) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    v4 = CWindowList::SyncWindowData((CWindowList *)this, a2, (struct CWindowData *)v5);
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x827u);
      goto LABEL_32;
    }
  }
  v6 = v4;
  if ( !v5 )
  {
    goto LABEL_22;
  }
  v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 136LL))(a2);
  v9 = *(_DWORD *)(v7 + 12);
  v10 = *(_DWORD *)(v7 + 8);
  v11 = *(double *)v7;
  if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 6 )
  {
    IsVailContainer();
  }
  v12 = *(double *)(v5 + 336) != v11 || *(_DWORD *)(v5 + 344) != v10 || *(_DWORD *)(v5 + 348) != v9;
  v13 = *(_DWORD *)(v5 + 352) != *(_DWORD *)(v7 + 16)
     || *(_DWORD *)(v5 + 356) != *(_DWORD *)(v7 + 20)
     || *(_DWORD *)(v5 + 360) != *(_DWORD *)(v7 + 24)
     || *(_DWORD *)(v5 + 364) != *(_DWORD *)(v7 + 28)
     || ((*(_BYTE *)(v7 + 36) ^ *(_BYTE *)(v5 + 372)) & 1) != 0
     || *(_DWORD *)(v5 + 368) != *(_DWORD *)(v7 + 32);
  *(_OWORD *)(v5 + 336) = *(_OWORD *)v7;
  *(_OWORD *)(v5 + 352) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v5 + 368) = *(_OWORD *)(v7 + 32);
  *(_OWORD *)(v5 + 384) = *(_OWORD *)(v7 + 48);
  *(_QWORD *)(v5 + 400) = *(_QWORD *)(v7 + 64);
  *(_DWORD *)(v5 + 348) = v9;
  *(_DWORD *)(v5 + 344) = v10;
  *(double *)(v5 + 336) = v11;
  v14 = *(CTopLevelWindow **)(v5 + 440);
  if ( v14 )
  {
    if ( v12 )
    {
      CTopLevelWindow::OnSettingsUpdated(v14, 1);
      v20 = this[68];
      if ( v20 )
      {
        if ( this[88] == (CAcrylicSheet *)v5 )
        {
          updated = CAcrylicSheet::SetDpi(v20, v9);
          v6 = updated;
          if ( updated < 0 )
          {
            v21 = 6169;
LABEL_41:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v21);
            goto LABEL_22;
          }
        }
      }
    }
  }
  updated = CWindowList::UpdateWindowScale(this, (struct CWindowData *)v5, v13, v8);
  v6 = updated;
  if ( updated < 0 )
  {
    v21 = 6173;
    goto LABEL_41;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v26 = *(_DWORD *)(v5 + 364);
    v25 = *(_DWORD *)(v5 + 360);
    v24 = *(_DWORD *)(v5 + 356);
    v23 = *(_DWORD *)(v5 + 352);
    v22 = *(_DWORD *)(v5 + 344);
    v27[0] = *(_QWORD *)(v5 + 40);
    v29 = v27;
    v30 = 8LL;
    v31 = &v22;
    v32 = 4LL;
    v33 = &v23;
    v34 = 4LL;
    v35 = &v24;
    v36 = 4LL;
    v37 = &v25;
    v38 = 4LL;
    v39 = &v26;
    v40 = 4LL;
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmWindowDPI_Change,
      v16,
      7u,
      &v28);
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 58)
                                                       + 136LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
              v5);
  v6 = updated;
  if ( updated < 0 )
  {
    v21 = 6185;
    goto LABEL_41;
  }
LABEL_22:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
