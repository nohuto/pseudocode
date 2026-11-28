/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802B0C98
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802B0EA0 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802B0518 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rsi
  __int64 *v5; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 41);
  if ( !v3 )
    goto LABEL_14;
  if ( a2 && !*((_BYTE *)this + 224) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 41) + 48LL))(
      *((_QWORD *)this + 41),
      SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
    v3 = *((_QWORD *)this + 41);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  v4 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    goto LABEL_11;
  *v4 = 0LL;
  *v4 = 0LL;
  SystemTimeAsFileTime.dwLowDateTime = 2;
  v9 = (IUnknown *)*((_QWORD *)this + 41);
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)v4, &v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v5);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v5,
              &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
              &v9,
              (int *)&SystemTimeAsFileTime) < 0 )
    goto LABEL_10;
  ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v4, 0LL);
  if ( ThreadpoolTimer )
  {
    SystemTimeAsFileTime.dwLowDateTime = -300000000;
    SystemTimeAsFileTime.dwHighDateTime = -1;
    SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
    goto LABEL_12;
  }
  if ( ResultFromKnownLastError() < 0 )
  {
LABEL_10:
    CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v4, 1);
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 64LL))(*((_QWORD *)this + 41));
  }
LABEL_12:
  v7 = *((_QWORD *)this + 41);
  if ( v7 )
  {
    *((_QWORD *)this + 41) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_14:
  *((_BYTE *)this + 224) = 0;
}
