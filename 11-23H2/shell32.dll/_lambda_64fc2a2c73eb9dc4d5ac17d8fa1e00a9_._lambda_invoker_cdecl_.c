/*
 * XREFs of _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_(
        __int64 lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      lpThreadParameter,
      &ShellTask_PlacesFldr_RestoreFavoritesThread_Start,
      a3,
      1u,
      &v6);
  }
  CreateAutolistShortcutsInLinksDir(lpThreadParameter, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop, v4, 1u, &v7);
  }
  return 0LL;
}
