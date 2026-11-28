/*
 * XREFs of _lambda_be7c07e7645f4210688c4f88fafa4eb9_::operator() @ 0x18032CD70
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_be7c07e7645f4210688c4f88fafa4eb9__void_::_Do_call @ 0x18032FB00 (std--_Func_impl_no_alloc__lambda_be7c07e7645f4210688c4f88fafa4eb9__void_--_Do_call.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_be7c07e7645f4210688c4f88fafa4eb9_::operator()(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 64LL);
  try
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
    if ( (int)result < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)(unsigned int)result,
        v4);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x14D,
             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
             v3);
  }
  return result;
}
