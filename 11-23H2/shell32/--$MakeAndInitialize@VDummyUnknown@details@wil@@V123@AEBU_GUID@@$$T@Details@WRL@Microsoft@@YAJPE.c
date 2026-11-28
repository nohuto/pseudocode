/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x18001F9E4
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18001F92C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAAXPEAVDummyUnknown@details@wil@@@Z @ 0x18001ECDC (-Attach@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAAXPEAVDummyUnknown@details@wil@@@.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18001FA80 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180068338 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800D3DF0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        _QWORD *a3)
{
  wil::details::DummyUnknown *v6; // rax
  __int64 v7; // rax
  wil::details::DummyUnknown *v8; // r10
  __int128 v9; // xmm0
  Microsoft::WRL::Details *v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // r10
  wil::details::DummyUnknown *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (wil::details::DummyUnknown *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v7 = wil::details::DummyUnknown::DummyUnknown(v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::Attach(&v14, v7);
    v8 = v14;
    v9 = *a2;
    v10 = (wil::details::DummyUnknown *)((char *)v14 + 20);
    *((_QWORD *)v14 + 5) = *a3;
    *(_OWORD *)((char *)v8 + 24) = v9;
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v10, v11);
    *a1 = v12;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v14);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v14);
    return 2147942414LL;
  }
}
