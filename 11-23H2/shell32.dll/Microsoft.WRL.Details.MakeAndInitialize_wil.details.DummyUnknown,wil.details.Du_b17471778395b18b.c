/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 * Callees:
 *     ??0DummyUnknown@details@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAAXPEAVDummyUnknown@details@wil@@@Z
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  wil::details::DummyUnknown *v7; // rax
  _QWORD *v8; // r10
  __int128 v9; // xmm0
  Microsoft::WRL::Details *v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // r10
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v7 = wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::Attach((__int64 *)&v14, (volatile int *)v7);
    v8 = v14;
    v9 = *a2;
    v10 = (Microsoft::WRL::Details *)((char *)v14 + 20);
    v14[5] = *a3;
    *(_OWORD *)(v8 + 3) = v9;
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v10, v11);
    *a1 = v12;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease((volatile int **)&v14);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v14);
    return 2147942414LL;
  }
}
