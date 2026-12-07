/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 * Callers:
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     _GetAppropriateLog
 *     _GetGrpLog
 *     EncodeRelativePath
 */

__int64 __fastcall _GetLogAndEncodedPath(
        struct _GUID *a1,
        WCHAR *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  GUID *AppropriateLog; // rax
  struct CUADBLog *GrpLog; // rax

  if ( g_fNoUA || (unsigned int)SHWindowsPolicy((__int64)&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
  }
  else
  {
    AppropriateLog = GetAppropriateLog(a1, (__int64)a2);
    GrpLog = (struct CUADBLog *)GetGrpLog(AppropriateLog);
    *a5 = GrpLog;
    if ( GrpLog )
    {
      EncodeRelativePath(a3, 2084LL, (__int64)&unk_180824990, 4u, a2);
      return 1LL;
    }
  }
  return 0LL;
}
