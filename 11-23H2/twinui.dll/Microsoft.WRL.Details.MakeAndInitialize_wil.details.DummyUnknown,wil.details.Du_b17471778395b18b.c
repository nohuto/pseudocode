/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 * Callees:
 *     ??0DummyUnknown@details@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        wil::details::DummyUnknown **a1,
        __int128 *a2,
        __int64 *a3)
{
  volatile int *v6; // rax
  wil::details::DummyUnknown *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rcx
  wil::details::DummyUnknown *v11; // r8
  __int128 v12; // xmm0
  volatile int *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (volatile int *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v6);
    v10 = *a3;
    v11 = v8;
    v13 = (volatile int *)v8;
    v12 = *a2;
    *((_QWORD *)v8 + 5) = v10;
    *(_OWORD *)((char *)v8 + 24) = v12;
    if ( v8 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((wil::details::DummyUnknown *)((char *)v8 + 20), v9);
    }
    *a1 = v11;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v13);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return 2147942414LL;
  }
}
