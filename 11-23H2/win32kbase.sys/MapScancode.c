/*
 * XREFs of ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall MapScancode(struct tagKE *a1, char *a2, struct DEVICEINFO *a3)
{
  __int64 v7; // rcx
  __int16 v8; // si
  __int16 *i; // rcx
  __int16 v10; // ax

  if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0() )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 12640) )
  {
    v8 = *(unsigned __int8 *)a1 | ((unsigned __int8)*a2 << 8);
    for ( i = (__int16 *)(*(_QWORD *)(SGDGetUserSessionState(v7) + 12640) + 12LL); *(_DWORD *)i; i += 2 )
    {
      if ( HIWORD(*(_DWORD *)i) == v8 )
      {
        v10 = *i;
        *(_BYTE *)a1 = *i;
        *a2 = HIBYTE(v10);
        return MapFlexibleKeys(a1, *a2, a3);
      }
    }
  }
  return MapFlexibleKeys(a1, *a2, a3);
}
