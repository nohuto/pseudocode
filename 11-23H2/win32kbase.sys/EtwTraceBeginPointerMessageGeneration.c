/*
 * XREFs of EtwTraceBeginPointerMessageGeneration
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     McTemplateK0hh_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceBeginPointerMessageGeneration(__int64 a1, __int16 a2, __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
  {
    LOWORD(v4) = a2;
    return McTemplateK0hh_EtwWriteTransfer(a1, &BeginPointerMessageGeneration, a3, a1, v4);
  }
  return result;
}
