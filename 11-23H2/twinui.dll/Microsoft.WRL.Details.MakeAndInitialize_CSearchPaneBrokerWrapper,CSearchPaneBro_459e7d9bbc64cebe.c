/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        CSearchPaneBrokerWrapper **a1,
        __int64 *a2)
{
  CSearchPaneBrokerWrapper *v4; // rax
  CSearchPaneBrokerWrapper *v6; // rax
  __int64 v7; // rdi
  CSearchPaneBrokerWrapper *v8; // rbx
  CSearchPaneBrokerWrapper *v9; // [rsp+30h] [rbp+8h] BYREF
  CSearchPaneBrokerWrapper *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CSearchPaneBrokerWrapper *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper(v4);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    if ( *((_QWORD *)v6 + 3) != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      v9 = (CSearchPaneBrokerWrapper *)*((_QWORD *)v8 + 3);
      *((_QWORD *)v8 + 3) = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(CSearchPaneBrokerWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    *a1 = v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
    return 2147942414LL;
  }
}
