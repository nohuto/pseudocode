/*
 * XREFs of ?SetString@PropVariant@wil@@QEAAJPEBG@Z
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall wil::PropVariant::SetString(PROPVARIANT *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  PropVariantClear(this);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, &this->pszVal);
  if ( (int)result >= 0 )
  {
    this->vt = 31;
  }
  return result;
}
