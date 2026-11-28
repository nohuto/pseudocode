/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802CACF0
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802CAEF4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FFFE4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802CA568 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  _QWORD *v3; // rsi
  __int64 *v4; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v6; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( !*((_QWORD *)this + 41) )
    goto LABEL_14;
  if ( a2 && !*((_BYTE *)this + 224) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 41) + 48LL))(
      *((_QWORD *)this + 41),
      SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 56LL))(*((_QWORD *)this + 41));
  v3 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
    goto LABEL_11;
  *v3 = 0LL;
  *v3 = 0LL;
  SystemTimeAsFileTime.dwLowDateTime = 2;
  v8 = *((_QWORD *)this + 41);
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)v3,
                     &v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v4,
              (__int64)&GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
              &v8,
              (unsigned int *)&SystemTimeAsFileTime) < 0 )
    goto LABEL_10;
  ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v3, 0LL);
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
    CMarshaledInterface::`scalar deleting destructor'((CMarshaledInterface *)v3, 1);
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 64LL))(*((_QWORD *)this + 41));
  }
LABEL_12:
  v6 = *((_QWORD *)this + 41);
  if ( v6 )
  {
    *((_QWORD *)this + 41) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_14:
  *((_BYTE *)this + 224) = 0;
}
