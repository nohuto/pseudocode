/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089C2C
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180045D8C (--0TabletModeController@@QEAA@XZ.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180089AE0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801172B0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  int v2; // ebx
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  unsigned int v5; // eax
  bool v6; // zf
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF
  DWORD v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 4;
  v2 = 0;
  v8 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
             L"ConvertibleSlateModeChanged",
             0x10000012u,
             &v8,
             &v7,
             &v9);
  v4 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v4) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_5:
      v5 = v7;
      goto LABEL_6;
    }
LABEL_4:
    v4 = (unsigned __int16)v4 | 0x80070000;
    goto LABEL_5;
  }
  LOWORD(v4) = 13;
  if ( v8 == 4 )
  {
    v6 = v7 == 1;
    if ( v7 > 1 )
      goto LABEL_4;
  }
  else
  {
    if ( v9 != 4 || (unsigned __int16)(v7 - 48) > 1u )
      goto LABEL_4;
    v6 = (_WORD)v7 == 49;
  }
  v4 = 0;
  v5 = v6;
LABEL_6:
  if ( v4 >= 0 )
  {
    if ( v5 )
    {
      *(_DWORD *)this = *((_DWORD *)this + 1);
      LOBYTE(v2) = GetSystemMetrics(8195) == 0;
      *((_DWORD *)this + 1) = v2;
    }
  }
}
