/*
 * XREFs of ?SetApplicationHandlesGroupingParams@CProcess@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetReusedSessionGroupingParams@CProcess@@IEAAXXZ
 */

void __fastcall CProcess::SetApplicationHandlesGroupingParams(CProcess *this)
{
  *((_BYTE *)this + 784) = 1;
  CProcess::ResetReusedSessionGroupingParams(this);
}
