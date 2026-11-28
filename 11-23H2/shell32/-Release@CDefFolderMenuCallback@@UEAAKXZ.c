/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18006DFB0
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180356B7C (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CAutoPlayVerb_CreateInstance @ 0x180362CF0 (CAutoPlayVerb_CreateInstance.c)
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180362EE0 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AEF24 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CShellKnownFolderHandler_CreateInstance @ 0x180410350 (CShellKnownFolderHandler_CreateInstance.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1805810D8 (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, 0x10uLL);
  return v1;
}
