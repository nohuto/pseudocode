/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ
 * Callers:
 *     ??0CDiscImageMountVerb@@QEAA@XZ
 *     ??0COpenControlPanel@@QEAA@XZ
 *     ??0CPlayExecute@@QEAA@XZ
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z
 *     CCleanRecentDocsCommand_CreateInstance
 *     CEmptyRecycleBinExecute_CreateInstance
 *     CExecuteOpenSearchDescription_CreateInstance
 *     CHelpExecute_CreateInstance
 *     CRestoreFavoriteLinksExecute_CreateInstance
 *     CRestoreLibrariesExecute_CreateInstance
 *     CRunAsNewUser_CreateInstance
 *     CScfFileExecute_CreateInstance
 * Callees:
 *     <none>
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  CExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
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
