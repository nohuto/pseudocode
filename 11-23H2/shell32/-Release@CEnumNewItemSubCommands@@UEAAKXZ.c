/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180050C80
 * Callers:
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180050A70 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ @ 0x18017F7E0 (-Release@CEnumNewItemSubCommands@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x180050CC0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CEnumNewItemSubCommands::`vector deleting destructor'(this, 1u);
  return v1;
}
