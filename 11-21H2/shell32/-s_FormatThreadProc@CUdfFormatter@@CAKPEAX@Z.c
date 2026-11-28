/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x1804A6ED0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804A63E8 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_UdfFormatter_FormatThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = CUdfFormatter::FormatThreadProc(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_UdfFormatter_FormatThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
