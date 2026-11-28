/*
 * XREFs of _lambda_a070ad642a8a6ef5264a68541c7cdefb_::operator() @ 0x18004C990
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___::Run @ 0x18004C980 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a070ad642a8a6ef5264a68541c7cdefb___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18011EA4C (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a070ad642a8a6ef5264a68541c7cdefb_::operator()(_QWORD *a1)
{
  HRESULT InterfaceAndReleaseStream; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx
  LPVOID v5; // rcx
  IStream *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  LPVOID ppv; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v3 = a1[1];
  if ( !v3 )
    goto LABEL_17;
  v10 = 0LL;
  if ( *(_DWORD *)(v3 + 24) == 2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    a1[1] = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v10, v3);
    v3 = v10;
  }
  ppv = 0LL;
  if ( *(_DWORD *)(v3 + 24) == 2 )
  {
    if ( *(_QWORD *)(v3 + 32) )
    {
      ppv = 0LL;
      v4 = *(_QWORD *)(v3 + 32);
      InterfaceAndReleaseStream = v4
                                ? (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v4 + 24LL))(
                                    v4,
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
    v7 = *(IStream **)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v7, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &ppv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1[2], *a1);
    InterfaceAndReleaseStream = 0;
  }
  else
  {
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)InterfaceAndReleaseStream);
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)InterfaceAndReleaseStream;
}
