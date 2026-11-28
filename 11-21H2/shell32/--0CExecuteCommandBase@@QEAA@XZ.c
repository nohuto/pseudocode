/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x180105F98
 * Callers:
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x180105DA4 (--0COpenControlPanel@@QEAA@XZ.c)
 *     CRunAsNewUser_CreateInstance @ 0x1801F25F0 (CRunAsNewUser_CreateInstance.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x1802A6914 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1802BC984 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x180338320 (CRestoreLibrariesExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x180365460 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x180390130 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x1803CF640 (CScfFileExecute_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x1803D3610 (CHelpExecute_CreateInstance.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x180408F9C (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x180428FD0 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x180576210 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     <none>
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  CExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 52) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
