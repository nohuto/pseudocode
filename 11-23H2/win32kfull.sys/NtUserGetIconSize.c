/*
 * XREFs of NtUserGetIconSize
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PEAH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandle
 */

BOOL NtUserGetIconSize(HGDIOBJ IconOrCursorHandle, LOGICAL IsCursorHandle, PULONG XX, PULONG YY)
{
  BOOL v8; // edi
  struct tagCURSOR *v9; // rax
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  int v16; // [rsp+20h] [rbp-28h] BYREF
  int v17[9]; // [rsp+24h] [rbp-24h] BYREF

  v8 = 0;
  v16 = 0;
  v17[0] = 0;
  EnterSharedCrit();
  v9 = (struct tagCURSOR *)HMValidateHandle((__int64)IconOrCursorHandle, 3u);
  if ( v9 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v9);
    if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
      || (VirtualizedDpiCursor = GetAnimatedCursorFrame(VirtualizedDpiCursor, IsCursorHandle)) != 0LL )
    {
      GetVirtualizedCursorSize(VirtualizedDpiCursor, &v16, v17);
      v11 = MmUserProbeAddress;
      if ( (unsigned __int64)XX >= MmUserProbeAddress )
      {
        XX = (PULONG)MmUserProbeAddress;
      }
      *XX = v16;
      if ( (unsigned __int64)YY >= MmUserProbeAddress )
      {
        YY = (PULONG)MmUserProbeAddress;
      }
      *YY = v17[0];
      v8 = 1;
      v17[1] = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v8;
}
