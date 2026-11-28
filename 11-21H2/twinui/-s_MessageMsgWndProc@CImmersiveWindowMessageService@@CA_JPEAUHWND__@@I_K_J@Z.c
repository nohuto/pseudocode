/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18006B900
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18006BAF0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  LPARAM v15; // [rsp+50h] [rbp-28h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v13) = a2;
    *((_QWORD *)&v13 + 1) = a3;
    v10 = 0LL;
    v14 = v13;
    v15 = a4;
    if ( *(_QWORD *)(WindowLongPtrW + 216) )
    {
      do
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v9 + 208) + 8 * v10);
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
            v11,
            &v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v10;
      }
      while ( v10 < *(_QWORD *)(v9 + 216) );
    }
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
