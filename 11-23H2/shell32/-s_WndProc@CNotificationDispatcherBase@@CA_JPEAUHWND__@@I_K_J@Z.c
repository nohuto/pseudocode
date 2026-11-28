/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1806527E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180652258 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18065245C (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LPARAM v5; // rbx
  WPARAM v6; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // r14
  __int64 v11; // rbx
  char v12; // r13
  __int64 *v13; // rax
  __int64 v14; // rbp
  __int64 v16[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 24) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 32));
      v12 = *(_BYTE *)(v9 + 40);
      if ( *(_QWORD *)(v9 + 56) )
      {
        v13 = *(__int64 **)(v9 + 48);
        v14 = *v13;
        if ( *v13 )
        {
          v16[0] = *v13;
          Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef(v16);
          v11 = v14;
        }
        if ( *(_QWORD *)(v9 + 56) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 48));
          if ( *(_QWORD *)(v9 + 56) != 1LL )
            memmove_0(*(void **)(v9 + 48), (const void *)(*(_QWORD *)(v9 + 48) + 8LL), 8 * (*(_QWORD *)(v9 + 56) - 1LL));
          --*(_QWORD *)(v9 + 56);
        }
      }
      else
      {
        v10 = 0;
      }
      if ( v9 != -32 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 32));
      if ( v11 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    while ( v10 );
    v5 = a4;
    v6 = a3;
  }
  return DefWindowProcW(a1, a2, v6, v5);
}
