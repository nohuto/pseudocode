/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@AEAPEAUHWND__@@@Z @ 0x1802782F0
 * Callers:
 *     ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z @ 0x180285934 (-SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAAXPEAVDummyUnknown@details@wil@@@Z @ 0x18001ECDC (-Attach@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAAXPEAVDummyUnknown@details@wil@@@.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18001FA80 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180068338 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800D3DF0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,HWND__ * &>(
        _QWORD *a1,
        __int128 *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  wil::details::DummyUnknown *v8; // rax
  _QWORD *v9; // r10
  __int128 v10; // xmm0
  Microsoft::WRL::Details *v11; // rcx
  volatile int *v12; // rdx
  __int64 v13; // r10
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::Attach(&v14, (__int64)v8);
    v9 = v14;
    v10 = *a2;
    v11 = (Microsoft::WRL::Details *)((char *)v14 + 20);
    v14[5] = *a3;
    *(_OWORD *)(v9 + 3) = v10;
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v11, v12);
    *a1 = v13;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease((__int64 *)&v14);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v14);
    return 2147942414LL;
  }
}
