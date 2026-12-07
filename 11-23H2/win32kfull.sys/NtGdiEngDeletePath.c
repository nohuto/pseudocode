/*
 * XREFs of NtGdiEngDeletePath
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     EngDeletePath
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngDeletePath(__int64 a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx
  _BYTE v6[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, ThreadWin32Thread);
  v3 = v7;
  v4 = 0;
  if ( v7 )
  {
    if ( a1 && a1 == *(_QWORD *)(v7 + 248) )
    {
      EngDeletePath(*(PATHOBJ **)(v7 + 240));
      *(_QWORD *)(v3 + 240) = 0LL;
      *(_QWORD *)(v3 + 248) = 0LL;
    }
  }
  else
  {
    v4 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return v4;
}
