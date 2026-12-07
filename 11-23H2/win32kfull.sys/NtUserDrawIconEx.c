/*
 * XREFs of NtUserDrawIconEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PEAH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _DrawIconEx
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserDrawIconEx(
        Gre::Base *a1,
        LONG a2,
        LONG a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        ULONG64 a11)
{
  struct tagCURSOR *v15; // rax
  __int64 v16; // rbx
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  struct tagCURSOR *AnimatedCursorFrame; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE *v24; // rdx
  _BYTE v25[16]; // [rsp+50h] [rbp-38h] BYREF
  int v26; // [rsp+60h] [rbp-28h]
  __int64 v27; // [rsp+68h] [rbp-20h]

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25);
  v15 = (struct tagCURSOR *)HMValidateHandle(a4, 3u);
  v16 = 0LL;
  if ( v15 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v15);
    AnimatedCursorFrame = VirtualizedDpiCursor;
    if ( a10 )
    {
      if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
        || (AnimatedCursorFrame = GetAnimatedCursorFrame(VirtualizedDpiCursor, 0)) != 0LL )
      {
        if ( PsGetCurrentProcessWow64Process() )
        {
          v27 = 1LL;
        }
        else
        {
          v27 = 4LL;
          v16 = 3LL;
        }
        if ( (v16 & a11) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v24 = (_BYTE *)a11;
        if ( a11 >= MmUserProbeAddress )
        {
          v24 = (_BYTE *)MmUserProbeAddress;
        }
        *v24 = *v24;
        v24[39] = v24[39];
        *(_QWORD *)a11 = *((_QWORD *)AnimatedCursorFrame + 11);
        *(_QWORD *)(a11 + 8) = *((_QWORD *)AnimatedCursorFrame + 12);
        *(_QWORD *)(a11 + 32) = *((_QWORD *)AnimatedCursorFrame + 16);
        GetVirtualizedCursorSize(AnimatedCursorFrame, (int *)(a11 + 24), (int *)(a11 + 28));
        *(_DWORD *)(a11 + 16) = *((_DWORD *)AnimatedCursorFrame + 35);
        *(_DWORD *)(a11 + 20) = *((_DWORD *)AnimatedCursorFrame + 36);
        LODWORD(v16) = 1;
        v26 = 1;
      }
    }
    else
    {
      LODWORD(v16) = DrawIconEx(a1, a2, a3, (__int64)VirtualizedDpiCursor, a5, a6, a7, a8, a9);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
  UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
  return (int)v16;
}
