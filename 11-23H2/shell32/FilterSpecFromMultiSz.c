/*
 * XREFs of FilterSpecFromMultiSz @ 0x18068B864
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18031D488 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18008B488 (SHFusionLoadLibrary.c)
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FilterSpecFromMultiSz(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE Library; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  Library = g_hinstCD;
  v7 = -2147467259;
  if ( g_hinstCD
    || (Library = SHFusionLoadLibrary(L"comdlg32.dll"), (g_hinstCD = Library) != 0LL)
    || (Library = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u), (g_hinstCD = Library) != 0LL) )
  {
    qword_18082C4E8 = (__int64)GetProcAddress(Library, (LPCSTR)0x65);
    if ( qword_18082C4E8 )
    {
      SHActivateContext(&ulCookie);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_18082C4E8)(a1, a2, a3);
      if ( ulCookie )
        DeactivateActCtx(0, ulCookie);
    }
  }
  else
  {
    qword_18082C4E8 = 0LL;
  }
  return v7;
}
