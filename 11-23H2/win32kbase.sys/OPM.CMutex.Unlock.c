/*
 * XREFs of ?Unlock@CMutex@OPM@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OPM::CMutex::Unlock(_KMUTANT **this)
{
  _KMUTANT *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    KeReleaseMutex(v1, 0);
  }
}
