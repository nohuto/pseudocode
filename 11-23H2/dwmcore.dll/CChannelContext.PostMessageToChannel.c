/*
 * XREFs of ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 * Callers:
 *     ?FlushChannels@CComposition@@QEAAXXZ
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?SendResponse@CaptureBitsResponse@@UEAAJJ@Z
 *     ?SendResponse@MagnifierCaptureBitsResponse@@UEAAJJ@Z
 *     ?SendResponseWorker@CAsyncFlushResponse@@CAJPEAVCChannelContext@@IJ@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AllocateNotification@CTransportCmdPacker@@SAJW4Enum@MilRdpControl@@W42MilMessageClass@@IPEAPEAUUCE_RDP_HEADER@@PEAPEAUMIL_MESSAGE@@PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannelContext::PostMessageToChannel(
        CChannelContext *this,
        const struct MIL_MESSAGE *a2,
        __int64 a3)
{
  signed __int32 v5; // eax
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  unsigned __int32 v8; // ebx
  _OWORD *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  void *v13; // [rsp+28h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp+10h] BYREF
  _OWORD *v15; // [rsp+60h] [rbp+18h] BYREF

  lpMem = 0LL;
  v15 = 0LL;
  v5 = CTransportCmdPacker::AllocateNotification((__int64)this, *(_DWORD *)a2, a3, &lpMem, &v15, v13);
  v7 = lpMem;
  v8 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x9Eu, 0LL);
  }
  else
  {
    v9 = v15;
    *v15 = *(_OWORD *)a2;
    *((_QWORD *)v9 + 2) = *((_QWORD *)a2 + 2);
    *((_DWORD *)v9 + 6) = *((_DWORD *)a2 + 6);
    v7[4] = *((_DWORD *)this + 4);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5), v7);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xA6u, 0LL);
    }
  }
  operator delete(v7);
  return v8;
}
