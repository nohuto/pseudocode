/*
 * XREFs of NtGdiPATHOBJ_bEnum
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     memmove
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiPATHOBJ_bEnum(__int64 a1, PATHDATA *a2)
{
  unsigned int v4; // ebx
  POINTFIX *v5; // rdi
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v7; // r14
  unsigned __int64 v8; // rax
  char *v9; // rax
  PATHDATA ppd; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  UMPDOBJ *v13; // [rsp+50h] [rbp-38h]

  ppd = 0LL;
  v4 = 0;
  v5 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12, ThreadWin32Thread);
  v7 = v13;
  if ( !v13 )
  {
    goto LABEL_15;
  }
  v8 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v13, a1);
  if ( v8 )
  {
    if ( (*((_DWORD *)v7 + 107) & 0x100) == 0 || *(_QWORD *)(v8 + 8) )
    {
      v4 = PATHOBJ_bEnum((PATHOBJ *)v8, &ppd);
    }
    if ( ppd.count <= 0x4E2000 )
    {
      v9 = UMPDOBJ::_AllocUserMem(v7, 8 * ppd.count, 0);
      v5 = (POINTFIX *)v9;
      if ( v9 )
      {
        memmove(v9, ppd.pptfx, 8LL * ppd.count);
        ppd.pptfx = v5;
      }
      else
      {
        v4 = 0;
      }
      goto LABEL_10;
    }
LABEL_15:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12);
    return 0LL;
  }
LABEL_10:
  if ( !v5 )
  {
    ppd = 0LL;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (PATHDATA *)MmUserProbeAddress;
  }
  *a2 = ppd;
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12);
  return v4;
}
