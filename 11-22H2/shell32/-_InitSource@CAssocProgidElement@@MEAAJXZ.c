/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18002CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18002ED24 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1802B49EC (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v2; // rcx
  bool v3; // di
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (unsigned int)IsFileExtension(this[6]) && (*((_BYTE *)this + 220) & 4) == 0;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v3 || CAssocProgidElement::_IsOnLocalMachineOnlyList(v2, (const unsigned __int16 *)v2))
    || (int)GetProcessElevationStates((enum LuaElevationStates *)&v5) >= 0
    && (v5 & 0x10) != 0
    && ((v5 & 4) != 0
     || (v5 & 8) != 0
     && (InitOnceExecuteOnce(&InitOnce, lambda_c68977cdbbc34496262658762d49a033_::_lambda_invoker_cdecl_, 0LL, 0LL),
         byte_180825BA8)) )
  {
    *((_DWORD *)this + 48) |= 0x8000u;
  }
  if ( v3 )
    return CAssocProgidElement::_MapExtensionToUserDefault((CAssocProgidElement *)this);
  else
    return CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, this[6], 1);
}
