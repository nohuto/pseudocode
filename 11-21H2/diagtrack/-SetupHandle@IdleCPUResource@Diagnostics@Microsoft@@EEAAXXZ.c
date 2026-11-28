/*
 * XREFs of ?SetupHandle@IdleCPUResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217020
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180195280 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IdleCPUResource::SetupHandle(Microsoft::Diagnostics::IdleCPUResource *this)
{
  __int64 *v1; // rbx
  int Query; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  int v6; // [rsp+20h] [rbp-48h]
  _UNICODE_STRING v7; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 56);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)this + 7,
    0LL);
  Query = PcwCreateQuery(v1, 0LL);
  if ( Query < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x23,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
      (const char *)(unsigned int)Query,
      v6);
  RtlInitUnicodeString(&DestinationString, L"Processor Information");
  RtlInitUnicodeString(&v7, L"_Total");
  v3 = *v1;
  v10 = 0;
  LOBYTE(v4) = 1;
  v5 = PcwAddQueryItem(&v10, v3, v4, &DestinationString);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x34,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
      (const char *)(unsigned int)v5,
      (int)&v7);
}
