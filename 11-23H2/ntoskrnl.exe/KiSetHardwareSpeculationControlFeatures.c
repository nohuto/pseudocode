/*
 * XREFs of KiSetHardwareSpeculationControlFeatures
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeBugCheckEx
 *     KiDetectHardwareSpecControlFeatures
 */

char __fastcall KiSetHardwareSpeculationControlFeatures(struct _KPRCB *a1, char a2)
{
  unsigned int v3; // r8d
  unsigned __int8 *p_BpbFeatures; // rdx
  char result; // al
  __int64 v6; // [rsp+20h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  char v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0;
  v8 = 0LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  KiDetectHardwareSpecControlFeatures(a1, a2, (__int64)BugCheckParameter3, &v9, v6);
  v3 = BugCheckParameter3[0];
  p_BpbFeatures = &a1->BpbFeatures;
  if ( (BugCheckParameter3[0] & 0x20) != 0 )
  {
    *p_BpbFeatures |= 4u;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    *p_BpbFeatures |= 8u;
  }
  if ( a1->Number )
  {
    result = KiCpu0HardwareFlags;
    if ( (unsigned int)KiCpu0HardwareFlags != (unsigned __int64)v3 )
    {
      KeBugCheckEx(0x5Du, 0x53524249uLL, (unsigned int)KiCpu0HardwareFlags, v3, 0LL);
    }
  }
  else
  {
    LODWORD(KiCpu0HardwareFlags) = v3;
    result = BYTE4(BugCheckParameter3[1]);
    *(_QWORD *)&KiSpeculationFeatures = v3 | KiSpeculationFeatures & 0xFFFFFFFF00000000uLL;
    qword_140D1EAF0 = v8;
    KiSsbdBit = v8;
    DWORD2(KiSpeculationFeatures) = BugCheckParameter3[1];
    BYTE12(KiSpeculationFeatures) = BYTE4(BugCheckParameter3[1]);
    KiSsbdMsr = BugCheckParameter3[1];
  }
  if ( v9 )
  {
    KiMicrocodeTrackerEnabled = 1;
  }
  if ( (*(_QWORD *)&v3 & 0x400000LL) != 0 )
  {
    result = 0x80;
    a1->BpbState |= 0x80u;
  }
  return result;
}
