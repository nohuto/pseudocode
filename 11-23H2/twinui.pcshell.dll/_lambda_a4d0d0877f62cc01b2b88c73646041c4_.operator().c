/*
 * XREFs of ??R_lambda_a4d0d0877f62cc01b2b88c73646041c4_@@QEBA@XZ
 * Callers:
 *     ?reset@?$unique_winrt_event_token_cx@VTaskViewTimeline@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _lambda_a4d0d0877f62cc01b2b88c73646041c4_::operator()(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = Platform::Details::ResolveWeakReference(
         (__int64)&_uuidof__AVTaskViewTimeline_Switcher_Experiences_ComposableShell_WindowsInternal__,
         *a1 + 8LL);
  v2 = __abi_winrt_ptr_ctor(v1);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return v2;
}
