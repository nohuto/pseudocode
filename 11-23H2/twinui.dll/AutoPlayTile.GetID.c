/*
 * XREFs of ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AutoPlayTile::GetID(AutoPlayTile *this, char **a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 48);
  result = 2147943568LL;
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 48), a2);
  }
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, v5, v6, a2);
  }
  return result;
}
