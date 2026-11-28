/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180012910
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180012EC4 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x180271644 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // di
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v3 = v1 && *v1 == 46 && (*((_BYTE *)this + 220) & 4) == 0;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v3 || CAssocProgidElement::_IsOnLocalMachineOnlyList(this, v1))
    || (int)GetProcessElevationStates((enum LuaElevationStates *)&v5) >= 0
    && (v5 & 0x10) != 0
    && ((v5 & 4) != 0
     || (v5 & 8) != 0
     && (InitOnceExecuteOnce(&InitOnce, lambda_72cd707f1d4e861bf5e669b26c75c8c3_::_lambda_invoker_cdecl_, 0LL, 0LL),
         byte_18075AB50)) )
  {
    *((_DWORD *)this + 48) |= 0x8000u;
  }
  if ( v3 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this);
  else
    return CAssocProgidElement::_InitProgid(this, *((const unsigned __int16 **)this + 6), 1);
}
