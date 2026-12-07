/*
 * XREFs of NtGdiPATHOBJ_vGetBounds
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiPATHOBJ_vGetBounds(__int64 a1, struct _RECTFX *a2)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  PATHOBJ *v6; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  struct _RECTFX prectfx; // [rsp+58h] [rbp-20h] BYREF

  prectfx = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, ThreadWin32Thread);
  if ( v8 )
  {
    v6 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v8, a1);
    if ( v6 )
    {
      PATHOBJ_vGetBounds(v6, &prectfx);
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (struct _RECTFX *)MmUserProbeAddress;
      }
      *a2 = prectfx;
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 0LL;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 3221225485LL;
  }
}
