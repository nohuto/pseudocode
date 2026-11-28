/*
 * XREFs of _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator() @ 0x1804295BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_633e3a6059c0a81de9a1e89c7d0da6a5___::Run @ 0x180429990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_633e3a6059c0a81de9a1e89c7d0da6a5___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18003EFF8 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x18042957C (--1HostAppBackground@@QEAA@XZ.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18042974C (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()(__int64 *a1)
{
  int BackgroundWindow; // eax
  HANDLE v3; // rdi
  HANDLE v4; // rcx
  __int64 v5; // rax
  void **v6; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  DWORD dwindex; // [rsp+50h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+18h] BYREF

  v10 = 0LL;
  BackgroundWindow = HostAppBackground::CreateBackgroundWindow((HostAppBackground *)&v10);
  if ( BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)BackgroundWindow);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*a1 + 24), &dwindex);
  pHandles = 0LL;
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  v4 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
    v4 = v3;
    pHandles = v3;
  }
  v5 = *a1;
  if ( v4 )
  {
    *(_BYTE *)(v5 + 34) = 1;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
    v5 = *a1;
    *(_BYTE *)(*a1 + 34) = 0;
  }
  v10 &= -(__int64)(*(_BYTE *)(v5 + 33) != 0);
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v6);
  HostAppBackground::~HostAppBackground((HWND *)&v10);
}
