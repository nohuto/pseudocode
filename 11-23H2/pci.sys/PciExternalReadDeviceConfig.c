/*
 * XREFs of PciExternalReadDeviceConfig
 * Callers:
 *     PciReadDeviceSpace
 * Callees:
 *     memmove
 *     memset
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciIsDeviceContained
 *     PciReadDeviceConfigEx
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciExternalReadDeviceConfig(__int64 a1, unsigned __int16 a2, char *a3, unsigned int a4, size_t Size)
{
  __int64 v6; // rdi
  int v8; // r13d
  KIRQL CurrentIrql; // r15
  char *v10; // r14
  bool v11; // cc

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + (unsigned int)Size > ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    return 3221225488LL;
  }
  if ( PciIsDeviceConfigSpaceUnavailable(a1) || PciIsDeviceContained(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        6u,
        0x14u,
        (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
        a1,
        v6,
        Size);
    }
    memset(a3, 255, (unsigned int)Size);
    return 3221225488LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v10 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v10 = (char *)&PciConfigDoubleBuffer + v6;
  }
  PciReadDeviceConfigEx(a1, a2, v10, v6, Size);
  if ( *(_BYTE *)(a1 + 49) )
  {
    v11 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
    {
      goto LABEL_11;
    }
    if ( (unsigned int)(v8 - 1) >= 0x3C )
    {
      v11 = (unsigned int)v6 <= 0x3C;
LABEL_11:
      if ( v11 )
      {
        v10[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 908);
      }
    }
  }
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v6, (unsigned int)Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
