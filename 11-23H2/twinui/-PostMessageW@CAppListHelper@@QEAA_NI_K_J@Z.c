/*
 * XREFs of ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BC32C
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BCF0C (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802BD300 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802BD590 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAppListHelper::PostMessageW(CAppListHelper *this, UINT a2, WPARAM a3, LPARAM a4)
{
  bool v8; // di
  HWND v9; // rcx

  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v9 = (HWND)*((_QWORD *)this + 2);
  if ( v9 )
    v8 = PostMessageW(v9, a2, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return v8;
}
