/*
 * XREFs of IsICMPError @ 0x1C01482B8
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x1C014887C (ProcessIcmpErrorClassify.c)
 *     WfpGetConnectionContext @ 0x1C014B414 (WfpGetConnectionContext.c)
 * Callees:
 *     RetrieveICMPInformation @ 0x1C008A9F8 (RetrieveICMPInformation.c)
 */

__int64 __fastcall IsICMPError(__int16 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // edi
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v5 = a4;
  if ( (_DWORD)a4 )
    NetioRetreatNetBufferList(a3, 8LL, 0LL, a4);
  RetrieveICMPInformation(a1, a2, a3, a5, (int *)&v10);
  if ( v5 )
    NetioAdvanceNetBufferList(a3, 8LL);
  return v10;
}
