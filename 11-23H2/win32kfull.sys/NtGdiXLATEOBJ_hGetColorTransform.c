/*
 * XREFs of NtGdiXLATEOBJ_hGetColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     BRUSHOBJ_hGetColorTransform
 *     W32GetThreadWin32Thread
 */

HANDLE __fastcall NtGdiXLATEOBJ_hGetColorTransform(__int64 a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  HANDLE ColorTransform; // rbx
  BRUSHOBJ *v4; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, ThreadWin32Thread);
  ColorTransform = 0LL;
  if ( v7 )
  {
    v4 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v7, a1);
    if ( v4 )
    {
      ColorTransform = BRUSHOBJ_hGetColorTransform(v4);
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return ColorTransform;
}
