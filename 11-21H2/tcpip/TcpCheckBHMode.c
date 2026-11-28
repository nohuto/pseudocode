/*
 * XREFs of TcpCheckBHMode @ 0x1C00B2114
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetSetPathBHConfirmationAf @ 0x1C001CF08 (InetSetPathBHConfirmationAf.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

char __fastcall TcpCheckBHMode(PKSPIN_LOCK SpinLock, __int64 a2)
{
  char v4; // di
  unsigned __int8 v5; // al
  __int16 v7; // ax
  char v8; // si

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v4 = 0;
  if ( !*(_BYTE *)(SpinLock[2] + 159) || *((int *)SpinLock + 27) < 4 )
  {
LABEL_6:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return v4;
  }
  v5 = *((_BYTE *)SpinLock + 169);
  if ( !v5 )
  {
    if ( _bittest16((const signed __int16 *)SpinLock + 60, 0xAu) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids);
      }
    }
    else
    {
      v4 = TcpTryToEnterBHMode(SpinLock);
    }
    goto LABEL_6;
  }
  if ( v5 <= 2u )
  {
    if ( v5 == 1 )
      --*((_BYTE *)SpinLock + 656);
    v4 = 1;
    *((_BYTE *)SpinLock + 169) = v5 + 1;
    goto LABEL_6;
  }
  v7 = *((_WORD *)SpinLock + 60);
  if ( (v7 & 0x400) != 0 )
  {
    v8 = 1;
    *((_WORD *)SpinLock + 60) = v7 & 0xFBFF;
  }
  else
  {
    v8 = 0;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v8 == 1 )
    InetSetPathBHConfirmationAf(SpinLock[2], SpinLock[3], a2);
  return v4;
}
