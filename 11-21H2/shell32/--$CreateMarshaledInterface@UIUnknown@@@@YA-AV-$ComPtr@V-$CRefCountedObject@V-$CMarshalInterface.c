/*
 * XREFs of ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1805A65CC
 * Callers:
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x1805A68E4 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall CreateMarshaledInterface<IUnknown>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  LPVOID v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v11[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[1] = 0LL;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = (__int64)v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *a1;
    if ( *a1 )
    {
      v11[0] = 1;
      v10 = a2;
      v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(v6 + 8, &v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v7);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  v7,
                  (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                  &v10,
                  v11) < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
    }
  }
  return a1;
}
