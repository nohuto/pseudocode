/*
 * XREFs of IsICMPError @ 0x1C015B1BC
 * Callers:
 *     WfpGetConnectionContext @ 0x1C00BFEE0 (WfpGetConnectionContext.c)
 *     ProcessIcmpErrorClassify @ 0x1C015B584 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     RetrieveICMPInformation @ 0x1C015BBB0 (RetrieveICMPInformation.c)
 */

__int64 __fastcall IsICMPError(unsigned __int16 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // edi
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v5 = a4;
  if ( (_DWORD)a4 )
    NetioRetreatNetBufferList(a3, 8LL, 0LL, a4);
  RetrieveICMPInformation(a1, a2, a3, a5, (__int64)&v10);
  if ( v5 )
    NetioAdvanceNetBufferList(a3, 8LL);
  return v10;
}
