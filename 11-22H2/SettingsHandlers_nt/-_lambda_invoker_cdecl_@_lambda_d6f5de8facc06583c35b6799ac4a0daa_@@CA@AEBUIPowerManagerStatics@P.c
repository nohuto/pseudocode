/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d6f5de8facc06583c35b6799ac4a0daa_@@CA@AEBUIPowerManagerStatics@Power@System@Windows@winrt@@@Z @ 0x180135A90
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_d6f5de8facc06583c35b6799ac4a0daa_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::System::Power::IPowerManagerStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 96LL))(v1, &v4);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  return v4;
}
