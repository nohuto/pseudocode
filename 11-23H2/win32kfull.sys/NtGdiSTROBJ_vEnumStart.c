/*
 * XREFs of NtGdiSTROBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiSTROBJ_vEnumStart(__int64 a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, ThreadWin32Thread);
  v3 = 0;
  if ( v7 )
  {
    v4 = UMPDOBJ::GetDDIOBJ<_STROBJ>(v7, a1);
    if ( v4 )
    {
      *(_QWORD *)(v4 + 48) = 0LL;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return v3;
}
