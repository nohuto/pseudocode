/*
 * XREFs of _lambda_f23464dc34e1e476ac4053c35c420903_::operator() @ 0x1802C4DB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903___::Run @ 0x1802C56B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f23464dc34e1e476ac4053c35c420903_::operator()(__int64 *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)(*a1 + 184);
  EnterCriticalSection(v2);
  v10 = v2;
  v3 = *a1;
  if ( *(_QWORD *)(*a1 + 168) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( *(_QWORD *)(v3 + 168) )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)(v3 + 168),
             &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
             &v9);
    }
    else
    {
      v9 = 0LL;
      v4 = -2147024809;
    }
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE,
        (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v9 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0);
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD5,
        (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v5);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
