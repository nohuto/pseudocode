/*
 * XREFs of ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z
 * Callers:
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_SetInfo@ProgressTile@@AEAAJXZ
 */

__int64 __fastcall ProgressTile::UpdateStatus(LPVOID *this, __int64 a2, const unsigned __int16 *a3)
{
  char *v3; // rbx
  int v4; // esi
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = a2;
  v9 = 0LL;
  if ( !a3 )
  {
    goto LABEL_6;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v6, v8, &v9);
  if ( (int)result >= 0 )
  {
    v3 = v9;
LABEL_6:
    CoTaskMemFree(this[51]);
    this[51] = v3;
    *((_DWORD *)this + 114) = v4;
    return ProgressTile::_SetInfo((ProgressTile *)this);
  }
  return result;
}
