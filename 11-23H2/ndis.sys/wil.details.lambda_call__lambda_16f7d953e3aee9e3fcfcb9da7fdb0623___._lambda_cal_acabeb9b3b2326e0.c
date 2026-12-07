/*
 * XREFs of wil::details::lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___::_lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___
 * Callers:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callees:
 *     ?Dereference@DriverService@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___::_lambda_call__lambda_16f7d953e3aee9e3fcfcb9da7fdb0623___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    DriverService::Dereference((DriverService *)(*(_QWORD *)a1 + 40LL));
  }
}
