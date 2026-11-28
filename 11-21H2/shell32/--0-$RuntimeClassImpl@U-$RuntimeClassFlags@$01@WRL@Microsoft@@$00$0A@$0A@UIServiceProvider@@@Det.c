/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800EE388
 * Callers:
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18002E3D4 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___--.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>(
        __int64 a1)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
