/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x180252638
 * Callers:
 *     CRunAsNewUser_CreateInstance @ 0x180253820 (CRunAsNewUser_CreateInstance.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x1802FBE74 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1803146D4 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x1803B00A0 (CRestoreLibrariesExecute_CreateInstance.c)
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x1803B04EC (--0COpenControlPanel@@QEAA@XZ.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x1803EC0F0 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x180410020 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x18044F530 (CScfFileExecute_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x180453550 (CHelpExecute_CreateInstance.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x18048D37C (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x1804ADAE0 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x180624050 (CExecuteOpenSearchDescription_CreateInstance.c)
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
