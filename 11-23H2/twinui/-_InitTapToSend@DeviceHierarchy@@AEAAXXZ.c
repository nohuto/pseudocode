/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804398AC
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x180439CB0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180391C48 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_ProximitySendSupportCheck_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( *((int *)this + 64) < 0 )
    goto LABEL_6;
  v4 = *((_QWORD *)this + 56);
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5
    || (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v5),
        v6[2] = v4,
        *v6 = &off_18047FD60,
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 27) + 176LL))(
               *((_QWORD *)this + 27),
               v6),
        (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6),
        v7 < 0) )
  {
LABEL_6:
    *((_WORD *)this + 220) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendSupportCheck_Stop,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
