/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 */

__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v2; // rcx
  __int64 v3; // r8
  int *v4; // r9
  bool v5; // di
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = (unsigned int)IsFileExtension(this[6]) && (*((_BYTE *)this + 220) & 4) == 0;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v5 || CAssocProgidElement::_IsOnLocalMachineOnlyList(v2, (const unsigned __int16 *)v2))
    || (int)GetProcessElevationStates((enum LuaElevationStates *)&v7) >= 0
    && (v7 & 0x10) != 0
    && ((v7 & 4) != 0
     || (v7 & 8) != 0
     && (InitOnceExecuteOnce(&InitOnce, lambda_c68977cdbbc34496262658762d49a033_::_lambda_invoker_cdecl_, 0LL, 0LL),
         byte_180825BA8)) )
  {
    *((_DWORD *)this + 48) |= 0x8000u;
  }
  if ( v5 )
  {
    return CAssocProgidElement::_MapExtensionToUserDefault((CAssocProgidElement *)this);
  }
  LOBYTE(v3) = 1;
  return CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, (char *)this[6], v3, v4);
}
