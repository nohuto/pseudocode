/*
 * XREFs of wil::details::lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___ @ 0x1802349CC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$7 @ 0x1803242DC (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$7.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18023B714 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall wil::details::lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___(
        __int64 a1)
{
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = **(_QWORD **)a1 - 1LL;
    if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  }
  return result;
}
