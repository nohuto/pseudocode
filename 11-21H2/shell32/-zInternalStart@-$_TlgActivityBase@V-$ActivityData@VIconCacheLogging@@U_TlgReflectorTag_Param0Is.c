/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@QEAAXXZ @ 0x1800A36D8
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A804 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800A33C0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800A354C (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 */

ULONG __fastcall _TlgActivityBase<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::zInternalStart(
        __int64 a1)
{
  ULONG result; // eax
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+28h] [rbp-30h]
  __int64 *v5; // [rsp+30h] [rbp-28h] BYREF
  BOOL v6; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5) && v6 )
  {
    v3 = &`IconCacheLogging::Instance'::`2'::wrapper;
    v5 = &qword_180759338;
    qword_180759338 = (__int64)&HomegroupLogging::`vftable';
    qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<IconCacheLogging>::Completer::~Completer(&v3);
  }
  result = (unsigned int)v5;
  if ( *(_DWORD *)v5[1] <= 5u )
    *(_OWORD *)(a1 + 8) = 0LL;
  else
    result = EtwEventActivityIdControl(3u, (LPGUID)(a1 + 8));
  *(_DWORD *)a1 = 1;
  return result;
}
