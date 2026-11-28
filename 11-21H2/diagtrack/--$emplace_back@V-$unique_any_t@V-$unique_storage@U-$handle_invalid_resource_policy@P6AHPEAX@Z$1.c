/*
 * XREFs of ??$emplace_back@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@$$QEAV23@@Z @ 0x1802172B8
 * Callers:
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217490 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     _lambda_d891407504d7020a58c7004a02bf0ecb_::operator() @ 0x18025D040 (_lambda_d891407504d7020a58c7004a02bf0ecb_--operator().c)
 * Callees:
 *     <none>
 */

void **__fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::emplace_back<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1,
        void **a2)
{
  char *v3; // rdx
  void **result; // rax

  v3 = *(char **)(a1 + 8);
  if ( v3 == *(char **)(a1 + 16) )
    return std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
             (void ***)a1,
             v3,
             a2);
  *(_QWORD *)v3 = *a2;
  *a2 = (void *)-1LL;
  result = *(void ***)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 1;
  return result;
}
