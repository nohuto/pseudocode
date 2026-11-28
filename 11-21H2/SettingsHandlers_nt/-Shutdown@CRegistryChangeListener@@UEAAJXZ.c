/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1801DA910
 * Callers:
 *     <none>
 * Callees:
 *     SubmitThreadpoolWork_0 @ 0x1800109E5 (SubmitThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x180010AD0 (SetThreadpoolWait_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 4);
  if ( v2 )
    SetThreadpoolWait_0(v2, 0LL, 0LL);
  *((_QWORD *)this + 6) = 0LL;
  v3 = (_TP_WORK *)*((_QWORD *)this + 7);
  if ( v3 )
    SubmitThreadpoolWork_0(v3);
  return 0LL;
}
