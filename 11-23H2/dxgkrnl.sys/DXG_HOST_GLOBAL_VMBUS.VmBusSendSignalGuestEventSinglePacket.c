/*
 * XREFs of ?VmBusSendSignalGuestEventSinglePacket@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUDXG_SIGNAL_GUEST_CPU_EVENT@@PEAUDXGKVMB_SINGLEPACKETCONTEXT@@@Z
 * Callers:
 *     _lambda_6c593f0663b4833716b1eb40f385246b_::operator()
 * Callees:
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     ?VmBusSendAsyncPacket@@YAJPEAUVMBPACKET__@@PEAUDXGKVMB_COMMAND_BASE@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEventSinglePacket(
        struct DXG_SIGNAL_GUEST_CPU_EVENT *a1,
        struct DXGKVMB_SINGLEPACKETCONTEXT *this)
{
  struct VMBPACKET__ *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v14; // [rsp+60h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int128 v17; // [rsp+80h] [rbp+17h]

  v4 = (struct VMBPACKET__ *)((__int64 (__fastcall *)(_QWORD))qword_1C0141FB8)(**(_QWORD **)a1);
  if ( v4 )
  {
    v8 = *((_QWORD *)a1 + 1);
    v17 = 0LL;
    v15 = 0LL;
    v16 = v8;
    BYTE8(v17) = *((_BYTE *)a1 + 16);
    LOBYTE(v8) = *((_BYTE *)a1 + 18);
    v14 = 0LL;
    BYTE9(v17) = v8;
    BYTE12(v14) = 2;
    HIDWORD(v14) = WORD6(v14) & 0x1FF;
    *(_QWORD *)&v17 = 0LL;
    ((void (__fastcall *)(struct VMBPACKET__ *, struct DXGKVMB_SINGLEPACKETCONTEXT *))qword_1C0142000)(v4, this);
    ((void (__fastcall *)(struct VMBPACKET__ *, void (__fastcall *)(struct VMBPACKET__ *, int, void *, unsigned int)))qword_1C0141FF8)(
      v4,
      SinglePacketCompletionRoutine);
    _InterlockedIncrement((volatile signed __int32 *)this);
    *((_QWORD *)this + 1) = v4;
    v9 = VmBusSendAsyncPacket(v4, (struct DXGKVMB_COMMAND_BASE *)&v14, 48LL);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2LL, v9);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v12,
          v11,
          v13,
          0LL,
          0,
          -1,
          L"VmBusSendAsyncPacket failed. 0x%I64x",
          v10,
          0,
          0,
          0,
          0);
      }
      ((void (__fastcall *)(struct VMBPACKET__ *))qword_1C0141FC0)(v4);
      *((_QWORD *)this + 1) = 0LL;
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(this);
    }
    if ( !*((_BYTE *)a1 + 17) )
    {
      DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(a1);
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, 6920LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v6, v5, v7, 0LL, 1, -1, L"Failed to allocate VMBPACKET", 8, 0, 0, 0, 0);
      }
    }
  }
}
