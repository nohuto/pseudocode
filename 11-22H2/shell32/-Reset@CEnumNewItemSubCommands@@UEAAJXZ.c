/*
 * XREFs of ?Reset@CEnumNewItemSubCommands@@UEAAJXZ @ 0x1805E6630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumNewItemSubCommands::Reset(CEnumNewItemSubCommands *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
