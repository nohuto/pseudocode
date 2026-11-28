/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180218E00
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18007B2C0 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x180105E00 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  char v2; // bl
  CEdgeUiManager *v4; // rcx
  CEdgeUiManager *v6; // r8
  void **i; // rax

  v2 = 0;
  v4 = (CEdgeUiManager *)*((_QWORD *)this + 23);
  v6 = 0LL;
  if ( v4 )
  {
    for ( i = (void **)*((_QWORD *)this + 22); *i != a2; ++i )
    {
      v6 = (CEdgeUiManager *)((char *)v6 + 1);
      if ( v6 >= v4 )
        return v2 == 0 ? 0x80070490 : 0;
    }
    if ( v6 < v4 )
    {
      if ( v6 != (CEdgeUiManager *)((char *)v4 - 1) )
        memmove_0(
          (void *)(*((_QWORD *)this + 22) + 8LL * (_QWORD)v6),
          (const void *)(*((_QWORD *)this + 22) + 8LL * (_QWORD)v6 + 8),
          8 * (v4 - v6) - 8);
      --*((_QWORD *)this + 23);
    }
    v2 = 1;
    CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v4, a2);
  }
  return v2 == 0 ? 0x80070490 : 0;
}
