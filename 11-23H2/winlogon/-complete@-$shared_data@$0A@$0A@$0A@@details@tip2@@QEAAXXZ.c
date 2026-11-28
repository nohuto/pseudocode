/*
 * XREFs of ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ @ 0x140055A20
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140055A4C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

__int64 __fastcall tip2::details::shared_data<0,0,0>::complete(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 64) |= 0xB00u;
  if ( *(_QWORD *)(a1 + 232) )
    return tip2::details::shared_data<0,0,0>::complete_helper(a1, 10LL);
  return result;
}
