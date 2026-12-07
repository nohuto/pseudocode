/*
 * XREFs of ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall TestWindowForCompositionTarget(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  PETHREAD **v10; // rdi
  struct tagTHREADINFO *v11; // rax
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
  v3 = a2;
  EnterSharedCrit(a1, a2, a3);
  v5 = ValidateHwnd(a1);
  v10 = (PETHREAD **)v5;
  if ( v5 && (v7 = *(_QWORD *)(v5 + 40), v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669, (v6 & 0xFFFFFFFD) != 0) )
  {
    v11 = PtiCurrentShared();
    *(_QWORD *)&v20 = *((_QWORD *)v11 + 53);
    *((_QWORD *)v11 + 53) = &v20;
    *((_QWORD *)&v20 + 1) = v10;
    HMLockObject((__int64)v10);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v13, v12);
    if ( CurrentProcess == PsGetThreadProcess(*v10[2]) )
    {
      v18 = (unsigned int)WindowHasCompositionTarget((struct tagWND *)v10, v3) != 0 ? 0x803E0006 : 0;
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
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v18;
}
