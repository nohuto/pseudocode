/*
 * XREFs of NtUserGetAppImeLevel
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAppImeLevel(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int Prop; // ebx
  __int64 v9; // rdi
  struct tagTHREADINFO *v10; // rax

  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  Prop = 0;
  v9 = v3;
  if ( v3 )
  {
    if ( (*gpsi & 4) != 0 )
    {
      v10 = PtiCurrentShared();
      v5 = *(_QWORD *)(v9 + 16);
      if ( *(_QWORD *)(v5 + 432) == *((_QWORD *)v10 + 54) )
      {
        Prop = GetProp(v9, (unsigned __int16)atomImeLevel, 1u);
      }
    }
    else
    {
      UserSetLastError(120);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return Prop;
}
