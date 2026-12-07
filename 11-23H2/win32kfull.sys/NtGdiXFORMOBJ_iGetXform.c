/*
 * XREFs of NtGdiXFORMOBJ_iGetXform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 *     XFORMOBJ_iGetXform
 */

__int64 __fastcall NtGdiXFORMOBJ_iGetXform(__int64 a1, ULONG64 a2)
{
  ULONG Xform; // edi
  struct _W32THREAD *ThreadWin32Thread; // rax
  XFORMOBJ *v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  __int128 v10; // [rsp+58h] [rbp-30h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h]

  Xform = -1;
  v10 = 0LL;
  v11 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, ThreadWin32Thread);
  if ( v9 )
  {
    v7 = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>(v9, a1);
    if ( v7 )
    {
      Xform = XFORMOBJ_iGetXform(v7, (XFORML *)((unsigned __int64)&v10 & -(__int64)(a2 != 0)));
      if ( Xform != -1 )
      {
        if ( a2 )
        {
          if ( a2 >= MmUserProbeAddress )
          {
            a2 = MmUserProbeAddress;
          }
          *(_OWORD *)a2 = v10;
          *(_QWORD *)(a2 + 16) = v11;
        }
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return Xform;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return 0xFFFFFFFFLL;
  }
}
