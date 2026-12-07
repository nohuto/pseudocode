/*
 * XREFs of WPP_SF_dd
 * Callers:
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 *     ?DialogSessionStateChanged@CApplication@@QEAAXH@Z
 *     ?VoipCallStateChanged@CApplication@@QEAAXH@Z
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dd(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids, a2, &v5, 4LL, va, 4LL, 0LL);
}
