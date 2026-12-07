/*
 * XREFs of ?first@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 * Callers:
 *     ??_GCDrawListCache@@EEAAPEAXI@Z
 *     ?clear_region@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@IEAAX_K0@Z
 *     ?consume@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEAAX_J@Z
 *     ?last@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?size@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@AEBA_KXZ
 *     ?size@?$vector_facade@PEAVCDrawListEntry@@V?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@@detail@@QEBA_KXZ
 *     ?Update@CDrawListCache@@AEAAX_KPEAPEAVCDrawListEntry@@IW4D2D1_ANTIALIAS_MODE@@_N@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::pointer_buffer_impl<CDrawListEntry *>::first(_QWORD *a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*a1 & 3) != 0 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1 )
    {
      return *a1 & 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( (*(_DWORD *)a1 & 3) == 2 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)a1 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  return (unsigned __int64)a1;
}
