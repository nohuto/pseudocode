/*
 * XREFs of USBPORT_SetEp_PAUSE @ 0x1C000FCE0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_SetEndpointState @ 0x1C000F670 (MPf_SetEndpointState.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C000F85C (USBPORT_SignalEpStateEvent.c)
 *     MPf_InterruptNextSOF @ 0x1C000FDD8 (MPf_InterruptNextSOF.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C000FECC (USBPORT_iEndpointInsertStateList.c)
 *     MPf_Get32BitFrameNumber @ 0x1C0010898 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_ResetEpStateEvent @ 0x1C001097C (USBPORT_ResetEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_PAUSE(__int64 a1, int a2, _DWORD *a3)
{
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  ULONG_PTR v10; // rdx
  int v11; // eax

  if ( a3[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a3, 0x50456368uLL, 0LL);
  v6 = *(_DWORD **)(a1 + 64);
  if ( *v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v6, 0x4F444648uLL, 0LL);
  USBPORT_ResetEpStateEvent(a1, a3, 2LL);
  v8 = a3[19];
  v9 = a3[24];
  if ( v8 >= 0 )
  {
    if ( v8 > 1 )
    {
      if ( v8 == 2 )
      {
        v10 = (ULONG_PTR)a3;
        goto LABEL_17;
      }
      if ( v8 == 3 )
      {
        v10 = (ULONG_PTR)a3;
        if ( (a3[8] & 2) == 0 )
        {
          MPf_SetEndpointState((__int64)v6, (__int64)a3, 2u);
          v11 = MPf_Get32BitFrameNumber(v6);
          a3[19] = 0;
          a3[21] = v11;
          a3[20] = 2;
          USBPORT_iEndpointInsertStateList(a1, a3);
          MPf_InterruptNextSOF(v6);
          if ( a2 == 8 )
          {
            a3[24] = 8;
            return 8;
          }
          else
          {
            a3[24] = 5;
            return 5;
          }
        }
LABEL_17:
        a3[19] = 2;
        a3[20] = 2;
        USBPORT_SignalEpStateEvent(v7, v10, 2);
        v9 = 6;
        a3[24] = 6;
        return v9;
      }
      if ( v8 > 5 )
        return v9;
    }
    USBPORT_SignalEpStateEvent(v7, (ULONG_PTR)a3, 2);
  }
  return v9;
}
