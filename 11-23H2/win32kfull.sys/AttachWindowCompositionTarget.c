/*
 * XREFs of ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 */

__int64 __fastcall AttachWindowCompositionTarget(__int64 a1, int a2, struct CompositionObject *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  PETHREAD **v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  _KPROCESS *CurrentProcess; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int128 v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-18h]

  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd(a1);
  v11 = (PETHREAD **)v6;
  if ( v6 && (v8 = *(_QWORD *)(v6 + 40), v7 = (*(_WORD *)(v8 + 42) & 0x2FFFu) - 669, (v7 & 0xFFFFFFFD) != 0) )
  {
    *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v20;
    *((_QWORD *)&v20 + 1) = v6;
    HMLockObject(v6);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v13, v12);
    if ( CurrentProcess == PsGetThreadProcess(*v11[2]) )
    {
      v18 = _AttachWindowCompositionTarget((struct tagWND *)v11, a2, a3);
    }
    else
    {
      v18 = -1073741790;
    }
    ThreadUnlock1(v16, v15, v17);
  }
  else
  {
    v18 = -1073741811;
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v18;
}
