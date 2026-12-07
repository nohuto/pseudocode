/*
 * XREFs of ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::complete(__int64 a1)
{
  *(_DWORD *)(a1 + 64) |= 0xB00u;
  if ( *(_QWORD *)(a1 + 232) )
  {
    tip2::details::shared_data<0,0,0>::complete_helper(a1, 0xAu);
  }
}
