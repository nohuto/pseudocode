/*
 * XREFs of ?DestroyHandleSecondPass@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HMDestroyUnlockedObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyHandleSecondPass(struct _HANDLEENTRY *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdi

  v1 = gpKernelHandleTable;
  v3 = 3LL * (unsigned int)((a1 - qword_1C0285EA8) >> 5);
  if ( *(_DWORD *)(*((_QWORD *)gpKernelHandleTable + 3 * (unsigned int)((a1 - qword_1C0285EA8) >> 5)) + 8LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1086);
    *(_DWORD *)(v1[v3] + 8LL) = 0;
  }
  HMDestroyUnlockedObject(a1);
}
