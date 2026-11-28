/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___ @ 0x1803D8CF0
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__&_ @ 0x1803D9160 (CreationThreadDispatcher--RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__-_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180007B84 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167_(_QWORD *a1, __int128 *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int128 v6; // xmm0
  _QWORD *result; // rax

  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v4);
    v6 = *a2;
    *(_QWORD *)v5 = &off_18047B6C0;
    *((_QWORD *)v5 + 1) = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_OWORD *)v5 + 3) = v6;
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = v5;
  return result;
}
