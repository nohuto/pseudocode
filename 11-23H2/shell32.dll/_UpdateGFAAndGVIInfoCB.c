/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfoHelper@@YAXPEBGPEAVCShare@@@Z
 *     ?Release@GFAGVICALL@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall _UpdateGFAAndGVIInfoCB(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_MtPtRemote_UpdateInfoThread_Start, a3, 1u, &v7);
  }
  _InterlockedIncrement((volatile signed __int32 *)(lpThreadParameter + 4));
  _UpdateGFAAndGVIInfoHelper((LPCWSTR)(lpThreadParameter + 16), *(struct CShare **)(lpThreadParameter + 24));
  SetEvent(*(HANDLE *)(lpThreadParameter + 8));
  GFAGVICALL::Release((GFAGVICALL *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_MtPtRemote_UpdateInfoThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
