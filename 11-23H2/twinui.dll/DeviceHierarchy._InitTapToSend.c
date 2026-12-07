/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  IImmersiveRawInputTouchNotification *v5; // rax
  IImmersiveRawInputTouchNotification *v6; // rbx
  int v7; // edi
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_ProximitySendSupportCheck_Start,
      a3,
      1u,
      &v8);
  }
  if ( *((int *)this + 64) < 0 )
  {
    goto LABEL_6;
  }
  v4 = *((_QWORD *)this + 56);
  v5 = (IImmersiveRawInputTouchNotification *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5
    || (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v5),
        *((_QWORD *)v6 + 2) = v4,
        *(_QWORD *)v6 = off_18047FD60,
        v7 = (*(__int64 (__fastcall **)(_QWORD, IImmersiveRawInputTouchNotification *))(**((_QWORD **)this + 27) + 176LL))(
               *((_QWORD *)this + 27),
               v6),
        (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v6 + 16LL))(v6),
        v7 < 0) )
  {
LABEL_6:
    *((_WORD *)this + 220) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendSupportCheck_Stop,
        a3,
        1u,
        &v8);
    }
  }
}
