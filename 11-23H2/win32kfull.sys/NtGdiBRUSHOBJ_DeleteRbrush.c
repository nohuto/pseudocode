/*
 * XREFs of NtGdiBRUSHOBJ_DeleteRbrush
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiBRUSHOBJ_DeleteRbrush(__int64 a1, __int64 a2)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  __int64 v5; // rbp
  unsigned int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  _BYTE v14[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, ThreadWin32Thread);
  v5 = v15;
  v6 = 0;
  if ( v15 )
  {
    if ( a1 )
    {
      v7 = UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v15, a1);
      v8 = v7;
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 8);
        if ( v9 )
        {
          if ( v9 < (unsigned __int64)MmSystemRangeStart )
          {
            EngFreeUserMem((PVOID)(v9 - 16));
            *(_QWORD *)(v8 + 8) = 0LL;
          }
        }
      }
    }
    if ( a2 )
    {
      v10 = UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v5, a2);
      v11 = v10;
      if ( v10 )
      {
        v12 = *(_QWORD *)(v10 + 8);
        if ( v12 )
        {
          if ( v12 < (unsigned __int64)MmSystemRangeStart )
          {
            EngFreeUserMem((PVOID)(v12 - 16));
            *(_QWORD *)(v11 + 8) = 0LL;
          }
        }
      }
    }
    v6 = 1;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
  return v6;
}
