/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___::Run @ 0x180052E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180053808 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x180100176 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___::Run(
        _QWORD *a1)
{
  __int64 *v2; // rdi
  HRESULT InterfaceAndReleaseStream; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  IStream *v7; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  LPVOID ppv; // [rsp+40h] [rbp+20h] BYREF
  __int64 v11; // [rsp+48h] [rbp+28h] BYREF

  ppv = 0LL;
  v2 = a1 + 3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v4 = *v2;
  if ( !*v2 )
    goto LABEL_15;
  v11 = 0LL;
  if ( *(_DWORD *)(v4 + 24) == 2 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v11, v2);
  }
  else
  {
    *v2 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v11);
  }
  ppv = 0LL;
  if ( *(_DWORD *)(v11 + 24) == 2 )
  {
    if ( *(_QWORD *)(v11 + 32) )
    {
      ppv = 0LL;
      v5 = *(_QWORD *)(v11 + 32);
      InterfaceAndReleaseStream = v5
                                ? (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                    v5,
                                    &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                    &ppv)
                                : 0;
    }
    else
    {
      ppv = 0LL;
      InterfaceAndReleaseStream = -2147024809;
    }
  }
  else
  {
    v7 = *(IStream **)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v7, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  if ( InterfaceAndReleaseStream >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1[4], a1[2]);
  else
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)InterfaceAndReleaseStream,
      savedregs);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
