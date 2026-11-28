/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_ @ 0x1802673C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1802672EC (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___--.c)
 */

void *__fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
