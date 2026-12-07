/*
 * XREFs of NtGdiCLIPOBJ_ppoGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     W32GetThreadWin32Thread
 */

struct _PATHOBJ *__fastcall NtGdiCLIPOBJ_ppoGetPath(struct _CLIPOBJ *a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _PATHOBJ *CLIPOBJPath; // rbx
  _BYTE v5[32]; // [rsp+20h] [rbp-48h] BYREF
  UMPDOBJ *v6; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, ThreadWin32Thread);
  CLIPOBJPath = 0LL;
  if ( v6 )
  {
    CLIPOBJPath = UMPDOBJ::GetCLIPOBJPath(v6, a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return CLIPOBJPath;
}
