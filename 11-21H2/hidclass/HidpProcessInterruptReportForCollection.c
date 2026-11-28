/*
 * XREFs of HidpProcessInterruptReportForCollection @ 0x1C0019DD0
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpDistributeInterruptReport @ 0x1C000AE30 (HidpDistributeInterruptReport.c)
 * Callees:
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     EnqueueInterruptReportForCollection @ 0x1C001A7B4 (EnqueueInterruptReportForCollection.c)
 */

_UNKNOWN **__fastcall HidpProcessInterruptReportForCollection(_QWORD *a1, _DWORD *a2, const void *a3, unsigned int a4)
{
  __int64 Pool2; // rax
  int v9; // edx
  __int64 v10; // rdi
  _UNKNOWN **result; // rax
  int v12; // r9d

  Pool2 = ExAllocatePool2(64LL, a4 + 20, 1130654024LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = a4;
    memmove((void *)(Pool2 + 20), a3, a4);
    EnqueueInterruptReportForCollection(a2, v10);
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v12 = 22;
    LOBYTE(v9) = 4;
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v12 = 23;
    LOBYTE(v9) = 2;
  }
  return (_UNKNOWN **)WPP_RECORDER_SF_qdL(
                        a1[86],
                        v9,
                        5,
                        v12,
                        (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
                        *a1,
                        *a2,
                        a4);
}
