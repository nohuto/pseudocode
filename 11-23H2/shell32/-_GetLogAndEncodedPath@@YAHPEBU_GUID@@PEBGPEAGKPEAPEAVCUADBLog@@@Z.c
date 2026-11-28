/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18061C578
 * Callers:
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x18061BE90 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x18061C070 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18061C180 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x1801E0B10 (EncodeRelativePath.c)
 *     _GetAppropriateLog @ 0x18061C44C (_GetAppropriateLog.c)
 *     _GetGrpLog @ 0x18061C4E0 (_GetGrpLog.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        GUID *rguid2,
        WCHAR *pszFile2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  GUID *AppropriateLog; // rax
  struct CUADBLog *GrpLog; // rax

  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
  }
  else
  {
    AppropriateLog = GetAppropriateLog(rguid2);
    GrpLog = (struct CUADBLog *)GetGrpLog(AppropriateLog);
    *a5 = GrpLog;
    if ( GrpLog )
    {
      EncodeRelativePath(a3, 2084LL, (__int64)&unk_180824990, 4u, pszFile2);
      return 1LL;
    }
  }
  return 0LL;
}
