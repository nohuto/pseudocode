/*
 * XREFs of ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 * Callers:
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall CreateMarshaledInterface<IUnknown>(__int64 *a1, struct IUnknown *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[1] = 0LL;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
    *a1 = (__int64)v4;
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
  }
  else
  {
    *a1 = 0LL;
  }
  v5 = *a1;
  if ( *a1 )
  {
    v10 = 1;
    v9 = a2;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(v5 + 8, &v8);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v6,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v9,
                &v10) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
    }
  }
  return a1;
}
