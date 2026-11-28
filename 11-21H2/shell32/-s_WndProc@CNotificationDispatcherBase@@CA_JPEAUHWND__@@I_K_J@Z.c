/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800364CC (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805A4F8C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT v4; // ebx
  LPARAM v5; // rsi
  WPARAM v6; // rbp
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // r14
  __int64 v11; // rbx
  char v12; // r13
  __int64 *v13; // rax
  __int64 v14; // rbp
  __int64 v16[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  v5 = a4;
  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && v4 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 24) )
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
        CTSimpleArray<Microsoft::WRL::ComPtr<IDispatchNotification>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDispatchNotification>>>::RemoveAt(v9 + 48);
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
    v4 = a2;
    v5 = a4;
    v6 = a3;
  }
  return DefWindowProcW(a1, v4, v6, v5);
}
