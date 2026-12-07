/*
 * XREFs of TcpCheckBHMode
 * Callers:
 *     TcpNotifyTcbDelay
 * Callees:
 *     InetSetPathBHConfirmationAf
 *     TcpTryToEnterBHMode
 *     WPP_SF_
 */

char __fastcall TcpCheckBHMode(__int64 SpinLock, __int64 a2)
{
  char v4; // di
  unsigned __int8 v5; // al
  int v7; // eax
  char v8; // si

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(SpinLock + 16) + 159LL) || *(int *)(SpinLock + 108) < 4 )
  {
LABEL_6:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return v4;
  }
  v5 = *(_BYTE *)(SpinLock + 173);
  if ( !v5 )
  {
    if ( (*(_DWORD *)(SpinLock + 120) & 0x200) != 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids);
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
    {
      --*(_BYTE *)(SpinLock + 760);
    }
    v4 = 1;
    *(_BYTE *)(SpinLock + 173) = v5 + 1;
    goto LABEL_6;
  }
  v7 = *(_DWORD *)(SpinLock + 120);
  if ( (v7 & 0x200) != 0 )
  {
    v8 = 1;
    *(_DWORD *)(SpinLock + 120) = v7 & 0xFFFFFDFF;
  }
  else
  {
    v8 = 0;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 == 1 )
  {
    InetSetPathBHConfirmationAf(*(_QWORD *)(SpinLock + 16), *(_QWORD *)(SpinLock + 24), a2);
  }
  return v4;
}
