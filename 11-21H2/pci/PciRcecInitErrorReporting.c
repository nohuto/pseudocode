/*
 * XREFs of PciRcecInitErrorReporting @ 0x1C007467C
 * Callers:
 *     PciRcecAddDevice @ 0x1C0074388 (PciRcecAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C0057644 (PciRpRcecInitAerAndWheaSupport.c)
 */

void __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 v3; // r9
  unsigned __int8 v4; // dl
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  unsigned __int8 *v10; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v11; // [rsp+30h] [rbp-28h]
  char v12; // [rsp+60h] [rbp+8h] BYREF
  char v13; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 136LL) + 72LL) & 0x10) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v2 = *(_QWORD *)(a1 + 72);
      v3 = 16;
LABEL_5:
      v4 = 4;
LABEL_6:
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v2 + 864),
        v4,
        2u,
        v3,
        (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
        a1);
      return;
    }
    return;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      return;
    }
    v3 = 17;
    goto LABEL_11;
  }
  v5 = *(_WORD *)(a1 + 144);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      return;
    }
    v3 = 18;
LABEL_11:
    v2 = *(_QWORD *)(a1 + 72);
    v4 = 3;
    goto LABEL_6;
  }
  v6 = a1 + 208;
  *(_QWORD *)(a1 + 216) = a1;
  v7 = a1 + 232;
  *(_DWORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 224) = a1 + 232;
  *(_DWORD *)(a1 + 208) = 10;
  v12 = 0;
  v11 = (unsigned __int8 *)(a1 + 192);
  v10 = (unsigned __int8 *)(a1 + 196);
  v8 = *(_QWORD *)(a1 + 72);
  v9 = v6;
  LODWORD(v6) = *(_DWORD *)(a1 + 80);
  v13 = 0;
  PciRpRcecInitAerAndWheaSupport(v8, v6, v5, v7, v9, v10, v11, &v12, &v13);
  if ( v12 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 4uLL);
    if ( v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_q(
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 864LL),
          4u,
          2u,
          0x14u,
          (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
          a1);
      }
      _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 8uLL);
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x10uLL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v3 = 19;
    goto LABEL_5;
  }
}
