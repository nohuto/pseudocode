/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180312C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E3DA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EDDE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x18030DBF0 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x18030DC60 (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x18030DE48 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18030E5A4 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18030E620 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18030E8B0 (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArg.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int a2, char **a3)
{
  char *Event; // rsi
  char *v6; // rbx
  int Error; // edi
  __int64 v8; // rcx
  __int64 *v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 *v13; // rax
  unsigned int v14; // r8d
  PTP_WAIT ThreadpoolWait; // rax
  __int64 v16; // rcx
  _FILETIME pftTimeout; // [rsp+20h] [rbp-39h] BYREF
  __int64 v19; // [rsp+28h] [rbp-31h] BYREF
  __int64 v20; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21[3]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-9h]
  __int64 v23[3]; // [rsp+58h] [rbp-1h] BYREF
  char v24[64]; // [rsp+70h] [rbp+17h] BYREF
  int v25; // [rsp+C8h] [rbp+6Fh] BYREF
  _FILETIME *v26; // [rsp+D0h] [rbp+77h] BYREF
  char *v27; // [rsp+D8h] [rbp+7Fh] BYREF

  v25 = a2;
  *a3 = 0LL;
  v27 = 0LL;
  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v6 = Event;
  v27 = Event;
  if ( !Event )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_20;
  }
  Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>((__int64 *)&v26, (void **)&v27);
  v8 = (__int64)v26;
  if ( !v26 )
  {
    Error = -2147024882;
    goto LABEL_18;
  }
  pftTimeout = (_FILETIME)v26;
  v9 = Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
         &v19,
         (struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&pftTimeout,
         &v25);
  v11 = *v9;
  v20 = *v9;
  *v9 = 0LL;
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v12);
  }
  if ( v11 )
  {
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
      (__int64)v23,
      (int (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
      v10);
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
      (__int64)v21,
      (__int64)v23,
      (__int64 *)&v26);
    v13 = (__int64 *)lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
                       (__int64)v24,
                       (__int64)v21);
    Error = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
              v13,
              v11,
              v14);
    if ( Error >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         (PTP_WAIT_CALLBACK)CFileOpenPickerUIBase::s_ClosingSignaledHandler,
                         Event,
                         0LL);
      *((_QWORD *)this + 21) = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        Error = 0;
LABEL_13:
        pftTimeout = v26[9];
        SetThreadpoolWait(*((PTP_WAIT *)this + 21), Event, &pftTimeout);
        v6 = 0LL;
        *a3 = Event;
        goto LABEL_14;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_13;
    }
LABEL_14:
    v16 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v16);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v21);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v23);
    goto LABEL_17;
  }
  Error = -2147024882;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v8 = (__int64)v26;
LABEL_18:
  if ( v8 )
  {
    v26 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v8);
  }
LABEL_20:
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
