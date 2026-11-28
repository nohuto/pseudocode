/*
 * XREFs of ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x1800C0098
 * Callers:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(LPINIT_ONCE *a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rdi
  bool v5; // zf
  _RTL_RUN_ONCE v6; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)a1 + 2);
  if ( !v1 )
  {
    v3 = *a1;
    v4.Ptr = (*a1)[4].Ptr;
    v3[2].Ptr = v4.Ptr;
    LOBYTE(v3[3].Ptr) = 1;
    v5 = *((_QWORD *)v4.Ptr + 4) == 0LL;
    ProviderId = *(GUID *)(*((_QWORD *)v4.Ptr + 1) - 16LL);
    if ( !v5 )
      __fastfail(5u);
    *((_QWORD *)v4.Ptr + 5) = 0LL;
    *((_QWORD *)v4.Ptr + 6) = 0LL;
    if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, v4.Ptr, (PREGHANDLE)v4.Ptr + 4) )
      EtwEventSetInformation(
        *((_QWORD *)v4.Ptr + 4),
        (EVENT_INFO_CLASS)2,
        *((PVOID *)v4.Ptr + 1),
        **((unsigned __int16 **)v4.Ptr + 1));
    v6.Ptr = v3[1].Ptr;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v6.Ptr + 1))(v3 + 1);
    v1 = *((_DWORD *)a1 + 2);
  }
  return InitOnceComplete(*a1, v1, &(*a1)[1]);
}
