/*
 * XREFs of PciRcecInitErrorReporting @ 0x1C007A2B0
 * Callers:
 *     PciRcecAddDevice @ 0x1C0079FA8 (PciRcecAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C007D944 (PciRpRcecInitAerAndWheaSupport.c)
 */

char __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // r9
  unsigned __int8 v5; // dl
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+60h] [rbp+8h] BYREF
  char v15; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 136LL) + 72LL) & 0x10) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v3 = *(_QWORD *)(a1 + 72);
        v4 = 16;
LABEL_5:
        v5 = 4;
LABEL_6:
        LOBYTE(v2) = WPP_RECORDER_SF_q(
                       *(_QWORD *)(v3 + 864),
                       v5,
                       2u,
                       v4,
                       (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
                       a1);
        return (char)v2;
      }
    }
    return (char)v2;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v2;
    LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      return (char)v2;
    v4 = 17;
    goto LABEL_11;
  }
  v6 = *(unsigned __int16 *)(a1 + 152);
  if ( !(_WORD)v6 )
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v2;
    LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      return (char)v2;
    v4 = 18;
LABEL_11:
    v3 = *(_QWORD *)(a1 + 72);
    v5 = 3;
    goto LABEL_6;
  }
  v7 = a1 + 216;
  *(_QWORD *)(a1 + 224) = a1;
  v8 = a1 + 240;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 232) = a1 + 240;
  *(_DWORD *)(a1 + 216) = 10;
  v14 = 0;
  v13 = a1 + 200;
  v12 = a1 + 204;
  v9 = *(_QWORD *)(a1 + 72);
  v11 = v7;
  LODWORD(v7) = *(_DWORD *)(a1 + 80);
  v15 = 0;
  LOBYTE(v2) = PciRpRcecInitAerAndWheaSupport(v9, v7, v6, v8, v11, v12, v13, (__int64)&v14, (__int64)&v15);
  if ( v14 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 4uLL);
    if ( v15 )
    {
      v2 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
        if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          LOBYTE(v2) = WPP_RECORDER_SF_q(
                         *(_QWORD *)(*(_QWORD *)(a1 + 72) + 864LL),
                         4u,
                         2u,
                         0x14u,
                         (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
                         a1);
      }
      _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 8uLL);
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x10uLL);
  }
  else
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v3 = *(_QWORD *)(a1 + 72);
        v4 = 19;
        goto LABEL_5;
      }
    }
  }
  return (char)v2;
}
