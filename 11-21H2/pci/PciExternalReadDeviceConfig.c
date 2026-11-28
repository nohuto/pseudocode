/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C001B450
 * Callers:
 *     PciReadDeviceSpace @ 0x1C001B794 (PciReadDeviceSpace.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciIsDeviceContained @ 0x1C000C9A8 (PciIsDeviceContained.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciReadDeviceConfigEx @ 0x1C001B628 (PciReadDeviceConfigEx.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciExternalReadDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rdi
  unsigned int v8; // r13d
  int v9; // edx
  KIRQL CurrentIrql; // r15
  char *v11; // r14
  bool v12; // cc

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + Size > ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) || PciIsDeviceContained(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v9,
        6,
        14,
        (__int64)&WPP_ef24e18f4e0536a90dca1488ec0907a0_Traceguids,
        a1,
        v6,
        Size);
    }
    memset(a3, 255, Size);
    return 3221225488LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v11 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v11 = (char *)&PciConfigDoubleBuffer + v6;
  }
  PciReadDeviceConfigEx(a1, a2, v11, (unsigned int)v6, Size);
  if ( *(_BYTE *)(a1 + 49) )
  {
    v12 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
      goto LABEL_11;
    if ( v8 - 1 >= 0x3C )
    {
      v12 = (unsigned int)v6 <= 0x3C;
LABEL_11:
      if ( v12 )
        v11[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 908);
    }
  }
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v6, Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
