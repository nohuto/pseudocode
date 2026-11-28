/*
 * XREFs of CAsyncCallbackWithLambda__lambda_7285ced5ca4e8b714fdc9fc4f2ef9821___::_scalar_deleting_destructor_ @ 0x1800C2890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x1801A70EC (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_7285ced5ca4e8b714fdc9fc4f2ef9821___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
