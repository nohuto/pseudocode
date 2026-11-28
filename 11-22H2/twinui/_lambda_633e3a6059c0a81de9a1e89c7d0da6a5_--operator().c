/*
 * XREFs of _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator() @ 0x18042DF2C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_633e3a6059c0a81de9a1e89c7d0da6a5___::Run @ 0x18042E300 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_633e3a6059c0a81de9a1e89c7d0da6a5___--Run.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180037FE8 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x18042DEEC (--1HostAppBackground@@QEAA@XZ.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18042E0BC (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()(__int64 a1)
{
  int BackgroundWindow; // eax
  HANDLE v3; // rdi
  HANDLE v4; // rcx
  void **v5; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  DWORD dwindex; // [rsp+50h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp+18h] BYREF

  v9 = 0LL;
  BackgroundWindow = HostAppBackground::CreateBackgroundWindow((HostAppBackground *)&v9);
  if ( BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)BackgroundWindow);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwindex);
  pHandles = 0LL;
  v5 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  v4 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v5);
    v4 = v3;
    pHandles = v3;
  }
  if ( v4 )
  {
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 1;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v5);
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 0;
  }
  v9 &= -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0);
  v5 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v5);
  HostAppBackground::~HostAppBackground((HWND *)&v9);
}
