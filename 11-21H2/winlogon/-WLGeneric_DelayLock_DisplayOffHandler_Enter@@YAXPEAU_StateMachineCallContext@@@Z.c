/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140004BFC (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006FD98 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400817FC (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOffHandler_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-50h]
  __int128 v3; // [rsp+38h] [rbp-38h] BYREF
  __int64 v4; // [rsp+48h] [rbp-28h]
  __int128 v5; // [rsp+50h] [rbp-20h] BYREF
  __int64 v6; // [rsp+60h] [rbp-10h]
  unsigned int v7; // [rsp+80h] [rbp+10h] BYREF

  v7 = -1;
  *(_QWORD *)&v2 = 0LL;
  v1 = *((_QWORD *)a1 + 1);
  v3 = 0LL;
  v4 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 202LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  CSession::SetSessionLocked(*(CSession **)(v1 + 16), 1);
  WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v1, &v7);
  if ( v7 != -1 )
  {
    if ( !v7 )
      goto LABEL_10;
    if ( byte_1400CB43A )
      return;
    *((_QWORD *)&v2 + 1) = 0x400000002LL;
    v5 = v2;
    v6 = 0LL;
    if ( (unsigned int)ToSetIRTimeout(1000 * v7, &v5) )
    {
LABEL_10:
      DWORD2(v3) = 3;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v3);
    }
    else
    {
      byte_1400CB43A = 1;
    }
  }
}
