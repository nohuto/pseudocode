/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18003F250
 * Callers:
 *     <none>
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18003F508 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x180050EE0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, HWND a3, HWND a4)
{
  HWND *v7; // r10
  unsigned __int64 v8; // rbx
  HWND *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // rdi
  _QWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF
  HWND v16; // [rsp+70h] [rbp+8h] BYREF

  if ( a2 != *((_DWORD *)this + 24) )
  {
    if ( a2 == *((_DWORD *)this + 28) )
    {
      (*(void (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), a3, a4);
    }
    else if ( a2 == *((_DWORD *)this + 30) )
    {
      (*(void (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16), a3, a4);
      return 0LL;
    }
    return 0LL;
  }
  v7 = (HWND *)&unk_180494E60;
  v8 = 0LL;
  v9 = &v16;
  v10 = 0LL;
  v16 = a3;
  v11 = 0LL;
  v12 = 0LL;
  while ( (unsigned __int64)(v12 >> 3) < 0x2E )
  {
    if ( *v7 == *v9 )
    {
      v10 |= 1LL << (v12 >> 3);
      ++v7;
      v12 += 8LL;
LABEL_17:
      ++v9;
      v11 += 8LL;
      goto LABEL_7;
    }
    if ( *v7 >= *v9 )
      goto LABEL_17;
    ++v7;
    v12 += 8LL;
LABEL_7:
    if ( (unsigned int)(v11 >> 3) )
      break;
  }
  if ( !v10 )
    return 0LL;
  if ( a3 == (HWND)38 )
  {
    v16 = a4;
    if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
      ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&v16);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v15[0] = v10;
  v15[1] = a3;
  v15[2] = a4;
  if ( *((_QWORD *)this + 7) )
  {
    do
    {
      v13 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v8);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
          v13,
          v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ++v8;
    }
    while ( v8 < *((_QWORD *)this + 7) );
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  return 0LL;
}
