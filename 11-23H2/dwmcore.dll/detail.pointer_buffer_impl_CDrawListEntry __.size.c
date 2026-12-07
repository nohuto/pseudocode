/*
 * XREFs of ?size@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@AEBA_KXZ
 * Callers:
 *     ??_GCDrawListCache@@EEAAPEAXI@Z
 *     ?last@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCDrawListEntry@@@detail@@QEBAPEAPEAVCDrawListEntry@@XZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall detail::pointer_buffer_impl<CDrawListEntry *>::size(_QWORD *a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)a1 & 3) == 1 )
  {
    return *(_QWORD *)(detail::pointer_buffer_impl<CDrawListEntry *>::first(a1) - 16);
  }
  if ( (*(_DWORD *)a1 & 3u) - 2 > 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  return 0LL;
}
