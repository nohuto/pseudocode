/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180064DFC
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800636AC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18006418C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180064C50 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180064D4C (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180065FF8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::reserve(
        wil::details_abi::heap_buffer *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  ULONG LastErrorValue; // ebp
  unsigned __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rsi
  rsize_t v8; // r14
  WCHAR *v9; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v6 = (char *)wil::details::ProcessHeapAlloc(0, v5, a3);
  v7 = v6;
  if ( v6 )
  {
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v6, v5, *(const void *const *)this, v8);
    v9 = (WCHAR *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v9 )
      FreeEnvironmentStringsW(v9);
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v8];
    *((_QWORD *)this + 2) = &v7[v5];
    RtlSetLastWin32Error(LastErrorValue);
    return 1;
  }
  RtlSetLastWin32Error(LastErrorValue);
  return 0;
}
