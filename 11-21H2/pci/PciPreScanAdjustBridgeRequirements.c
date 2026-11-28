/*
 * XREFs of PciPreScanAdjustBridgeRequirements @ 0x1C005E048
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_dii @ 0x1C002858C (WPP_RECORDER_SF_dii.c)
 */

char __fastcall PciPreScanAdjustBridgeRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rbx
  int v9; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v2 = (__int64)&retaddr;
  v4 = (unsigned int)*(unsigned __int8 *)(a1 + 88) - 1;
  if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    v5 = 4096LL;
    v6 = 0x100000LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 88) != 2 )
      return v2;
    v5 = 4LL;
    v6 = 4096LL;
  }
  v7 = *(_QWORD **)(a1 + 104);
  if ( v7[22] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, a2, v4, 0x11u, v9);
    }
    v2 = ~(v5 - 1);
    v7[22] = v2 & (v5 + v7[22] - 1LL);
    if ( v7[23] < v5 )
      v7[23] = v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          LOBYTE(v2) = WPP_RECORDER_SF_dii(a2, a2, v4, 0x12u, v9);
      }
    }
  }
  if ( v7[14] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, a2, v4, 0x13u, v9);
    }
    v2 = ~(v6 - 1);
    v7[14] = v2 & (v6 + v7[14] - 1LL);
    if ( v7[15] < v6 )
      v7[15] = v6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          LOBYTE(v2) = WPP_RECORDER_SF_dii(a2, a2, v4, 0x14u, v9);
      }
    }
  }
  if ( v7[18] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_dii(a2, a2, v4, 0x15u, v9);
    }
    v2 = ~(v6 - 1);
    v7[18] = v2 & (v6 + v7[18] - 1LL);
    if ( v7[19] < v6 )
      v7[19] = v6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          LOBYTE(v2) = WPP_RECORDER_SF_dii(a2, a2, v4, 0x16u, v9);
      }
    }
  }
  return v2;
}
