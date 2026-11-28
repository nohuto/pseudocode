/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x18002E5BC
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18002E504 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18002E650 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x18003A328 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800DA350 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        __int64 *a3)
{
  unsigned int v3; // ebx
  wil::details::DummyUnknown *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  volatile int *v11; // rdx
  __int64 v12; // r10
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = (wil::details::DummyUnknown *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = wil::details::DummyUnknown::DummyUnknown(v7);
    v9 = *a3;
    v10 = *a2;
    v14 = v8;
    *(_QWORD *)(v8 + 40) = v9;
    *(_OWORD *)(v8 + 24) = v10;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 20), v11);
    *a1 = v12;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
