/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@@012@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180181B40
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180187F00 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800BEFA0 (-Initialize@AgileGitPtr@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        __int64 *a1,
        __int64 a2,
        struct IUnknown **a3,
        int *a4)
{
  __int64 v7; // rcx
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  int v10; // edi
  __int64 *v11; // r14
  int v12; // edi
  struct IUnknown *v13; // rbp
  HRESULT v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax

  v7 = *a1;
  if ( v7 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *a1 = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 1;
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v9 = &CMarshaledInterface::CMarshalStream::`vftable';
    v11 = (__int64 *)(v9 + 4);
    *((_QWORD *)v9 + 2) = 0LL;
    v9[6] = 2;
    *((_QWORD *)v9 + 4) = 0LL;
    v9[10] = 0;
    v12 = *a4;
    v13 = *a3;
    v9[10] = GetCurrentThreadId();
    v9[6] = v12;
    if ( v12 == 2 )
    {
      v14 = AgileGitPtr::Initialize((AgileGitPtr *)(v9 + 8), &GUID_9e365e57_48b2_4160_956f_c7385120bbfc, v13);
    }
    else
    {
      v15 = *v11;
      if ( *v11 )
      {
        *v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v14 = CoMarshalInterThreadInterfaceInStream(&GUID_9e365e57_48b2_4160_956f_c7385120bbfc, v13, (LPSTREAM *)v9 + 2);
    }
    v10 = v14;
    v16 = *(_QWORD *)v9;
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(_DWORD *))(v16 + 8))(v9);
      *a1 = (__int64)v9;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(_DWORD *))(v16 + 16))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
