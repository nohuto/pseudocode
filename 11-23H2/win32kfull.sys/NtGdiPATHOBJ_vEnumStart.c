/*
 * XREFs of NtGdiPATHOBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiPATHOBJ_vEnumStart(__int64 a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  __int64 v5; // r9
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, ThreadWin32Thread);
  v3 = 0;
  if ( v8 )
  {
    v4 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v8, a1);
    if ( v4 && ((*(_DWORD *)(v5 + 428) & 0x100) == 0 || *(_QWORD *)(v4 + 8)) )
    {
      PATHOBJ_vEnumStart((PATHOBJ *)v4);
    }
  }
  else
  {
    v3 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
  return v3;
}
