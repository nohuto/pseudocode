/*
 * XREFs of ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserDestroyDCompositionHwndTarget
 * Callees:
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall DetachWindowCompositionTarget(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  PETHREAD **v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _KPROCESS *CurrentProcess; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-18h]

  v19 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v9 = (PETHREAD **)v4;
  if ( v4 && (v6 = *(_QWORD *)(v4 + 40), v5 = (*(_WORD *)(v6 + 42) & 0x2FFFu) - 669, (v5 & 0xFFFFFFFD) != 0) )
  {
    *(_QWORD *)&v18 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v18;
    *((_QWORD *)&v18 + 1) = v4;
    HMLockObject(v4);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v11, v10);
    if ( CurrentProcess == PsGetThreadProcess(*v9[2]) )
    {
      v16 = (unsigned int)_DetachWindowCompositionTarget((struct tagWND *)v9, a2) == 0 ? 0xC0000225 : 0;
    }
    else
    {
      v16 = -1073741790;
    }
    ThreadUnlock1(v14, v13, v15);
  }
  else
  {
    v16 = -1073741823;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v16;
}
