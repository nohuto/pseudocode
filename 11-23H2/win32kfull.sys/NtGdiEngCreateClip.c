/*
 * XREFs of NtGdiEngCreateClip
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?CreateCLIPOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@XZ
 *     W32GetThreadWin32Thread
 */

struct _CLIPOBJ *NtGdiEngCreateClip()
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _CLIPOBJ *CLIPOBJ; // rbx
  _BYTE v3[32]; // [rsp+20h] [rbp-48h] BYREF
  UMPDOBJ *v4; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v3, ThreadWin32Thread);
  CLIPOBJ = 0LL;
  if ( v4 )
  {
    CLIPOBJ = UMPDOBJ::CreateCLIPOBJ(v4);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v3);
  return CLIPOBJ;
}
