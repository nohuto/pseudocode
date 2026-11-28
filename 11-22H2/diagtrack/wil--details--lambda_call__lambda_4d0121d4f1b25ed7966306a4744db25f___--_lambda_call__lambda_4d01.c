/*
 * XREFs of wil::details::lambda_call__lambda_4d0121d4f1b25ed7966306a4744db25f___::_lambda_call__lambda_4d0121d4f1b25ed7966306a4744db25f___ @ 0x180337938
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$25 @ 0x18036EEF1 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::lambda_call__lambda_4d0121d4f1b25ed7966306a4744db25f___::_lambda_call__lambda_4d0121d4f1b25ed7966306a4744db25f___(
        __int64 a1)
{
  unsigned __int64 **v1; // rax
  unsigned __int64 *v2; // rdx
  char *v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(unsigned __int64 ***)a1;
    v2 = **(unsigned __int64 ***)a1;
    if ( v2 )
    {
      v3 = **(char ***)(a1 + 8);
      LODWORD(v1) = (_DWORD)v3 - 1;
      if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        LODWORD(v1) = QueryProcessCycleTime(v3, v2);
    }
  }
  return (int)v1;
}
