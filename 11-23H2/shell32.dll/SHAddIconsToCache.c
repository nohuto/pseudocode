/*
 * XREFs of SHAddIconsToCache
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z
 * Callees:
 *     ?_IsSHILInited@@YAHXZ
 *     AddToBackIconTable
 *     FileIconInit
 *     LookupBackIconIndex
 */

__int64 __fastcall SHAddIconsToCache(__int64 a1)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  int v5; // r8d
  _RTL_CRITICAL_SECTION *v6; // rax
  _DWORD *v8; // rbx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v9 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !(unsigned int)_IsSHILInited() )
    {
      return 0xFFFFFFFFLL;
    }
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v3);
  v5 = *(_DWORD *)(a1 + 32);
  if ( (v5 & 0x10) != 0
    || (v9 = LookupBackIconIndex(*(unsigned __int16 **)(a1 + 16), *(_DWORD *)(a1 + 24), v5), v2 = v9, v9 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v4)
      || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v8) )
    {
      AddToBackIconTable(a1, (__int64)&v9);
      v2 = v9;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v6);
  return v2;
}
