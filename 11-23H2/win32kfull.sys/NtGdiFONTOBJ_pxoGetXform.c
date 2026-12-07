/*
 * XREFs of NtGdiFONTOBJ_pxoGetXform
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     W32GetThreadWin32Thread
 */

struct _XFORMOBJ *__fastcall NtGdiFONTOBJ_pxoGetXform(struct _FONTOBJ *a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _XFORMOBJ *FONTOBJXform; // rbx
  _BYTE v5[32]; // [rsp+20h] [rbp-48h] BYREF
  UMPDOBJ *v6; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, ThreadWin32Thread);
  FONTOBJXform = 0LL;
  if ( v6 )
  {
    FONTOBJXform = UMPDOBJ::GetFONTOBJXform(v6, a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return FONTOBJXform;
}
