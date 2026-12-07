/*
 * XREFs of ?vUnguard@CAutoTGO@@QEAAXXZ
 * Callers:
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CAutoTGO::vUnguard(CAutoTGO *this)
{
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
