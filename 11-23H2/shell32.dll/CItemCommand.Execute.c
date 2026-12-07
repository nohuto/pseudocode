/*
 * XREFs of ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     ExecuteItemCommandAsync
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  const unsigned __int16 *ArgsW; // rbx
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  ArgsW = 0LL;
  pvar.vt = 0;
  _GetFastValueForItem(*((struct IShellItem **)this + 26), &PKEY_StartMenu_RunCommand, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
  {
    ArgsW = PathGetArgsW(pvar.bstrVal);
  }
  v4 = ExecuteItemCommandAsync(
         *((IUnknown **)this - 3),
         *((struct IUnknown **)this + 26),
         *((const unsigned __int16 **)this + 14),
         ArgsW,
         *((_BYTE *)this + 192));
  PropVariantClear(&pvar);
  return v4;
}
