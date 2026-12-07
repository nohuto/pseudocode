/*
 * XREFs of ?CitpSetOtherInputInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 */

__int64 __fastcall CitpSetOtherInputInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v4; // rbx
  __int64 CurrentProcessWin32Process; // rax

  v4 = xmmword_1C028BD20;
  if ( (*(_DWORD *)a2 & 0x10000) != 0 )
  {
    CurrentProcessWin32Process = *((_QWORD *)xmmword_1C028BD20 + 15);
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, a2, a3);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( CurrentProcessWin32Process != *((_QWORD *)v4 + 15) )
    {
      return 3221225659LL;
    }
  }
  if ( !CurrentProcessWin32Process )
  {
    return 3221226021LL;
  }
  CitpLastInputUpdate(*(_WORD *)a2, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  return 0LL;
}
