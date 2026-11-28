/*
 * XREFs of SHAddIconsToCache @ 0x18000D31C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18000DAC8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180327008 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x18000D98C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18000FEEC (AddToBackIconTable.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x180318600 (FileIconInit.c)
 */

__int64 __fastcall SHAddIconsToCache(__int64 a1)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // r8d
  _RTL_CRITICAL_SECTION *v5; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v8 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1LL);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v3);
  v4 = *(_DWORD *)(a1 + 32);
  if ( (v4 & 0x10) != 0
    || (v8 = LookupBackIconIndex(*(unsigned __int16 **)(a1 + 16), *(_DWORD *)(a1 + 24), v4), v2 = v8, v8 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v7 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v7) )
    {
      AddToBackIconTable((struct ADDICONSINFO *)a1, (int *)&v8);
      v2 = v8;
    }
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v5);
  return v2;
}
