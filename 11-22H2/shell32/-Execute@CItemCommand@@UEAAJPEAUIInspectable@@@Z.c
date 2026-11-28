/*
 * XREFs of ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1805B8DC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805BB360 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x1805BB924 (ExecuteItemCommandAsync.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  unsigned int v3; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 0;
  _GetFastValueForItem(*((struct IShellItem **)this + 26), &PKEY_StartMenu_RunCommand, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    PathGetArgsW(pvar.bstrVal);
  v3 = ExecuteItemCommandAsync(*((IUnknown **)this - 3), *((_BYTE *)this + 192));
  PropVariantClear(&pvar);
  return v3;
}
