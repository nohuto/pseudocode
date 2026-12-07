/*
 * XREFs of ??0?$IAsyncOperation@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0SendCommandAsyncOperation@Devices@Media@Windows@@QEAA@XZ
 * Callees:
 *     ??0?$IAsyncOperation_impl@U?$AggregateType@PEAVModuleCommandResult@Devices@Media@Windows@@PEAUIModuleCommandResult@234@@Internal@Foundation@Windows@@@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::IAsyncOperation_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::Devices::ModuleCommandResult *,Windows::Media::Devices::IModuleCommandResult *>>::IAsyncOperation_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::Devices::ModuleCommandResult *,Windows::Media::Devices::IModuleCommandResult *>>(a1);
  result = v1;
  *v1 = &Windows::Foundation::IAsyncOperation_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::Devices::ModuleCommandResult *,Windows::Media::Devices::IModuleCommandResult *>>::`vftable';
  return result;
}
