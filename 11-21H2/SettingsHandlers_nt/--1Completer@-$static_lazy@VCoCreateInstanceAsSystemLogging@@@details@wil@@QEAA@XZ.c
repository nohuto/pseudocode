/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ @ 0x1801D8F14
 * Callers:
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D95E8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001BC4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(LPINIT_ONCE *a1)
{
  DWORD v1; // edx
  LPINIT_ONCE v3; // rbx
  ULONGLONG *Ptr; // rcx
  _RTL_RUN_ONCE v5; // rax

  v1 = *((_DWORD *)a1 + 2);
  if ( !v1 )
  {
    v3 = *a1;
    Ptr = (ULONGLONG *)(*a1)[4].Ptr;
    v3[2].Ptr = Ptr;
    LOBYTE(v3[3].Ptr) = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(Ptr);
    v5.Ptr = v3[1].Ptr;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v5.Ptr + 1))(v3 + 1);
    v1 = *((_DWORD *)a1 + 2);
  }
  return InitOnceComplete_0(*a1, v1, &(*a1)[1]);
}
