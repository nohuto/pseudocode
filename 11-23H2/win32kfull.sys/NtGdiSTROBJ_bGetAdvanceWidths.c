/*
 * XREFs of NtGdiSTROBJ_bGetAdvanceWidths
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     memmove
 *     STROBJ_bGetAdvanceWidths
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiSTROBJ_bGetAdvanceWidths(__int64 a1, ULONG a2, ULONG a3, char *a4)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  STROBJ *v9; // rdi
  UMPDOBJ *v10; // r9
  char *v11; // rax
  char *v12; // r14
  unsigned int AdvanceWidths; // edi
  size_t v14; // r8
  _BYTE v16[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16, ThreadWin32Thread);
  if ( v17
    && (v9 = (STROBJ *)UMPDOBJ::GetDDIOBJ<_STROBJ>(v17, a1)) != 0LL
    && a3 <= 0x271000
    && (v11 = UMPDOBJ::_AllocUserMem(v10, 16 * a3, 0), (v12 = v11) != 0LL) )
  {
    AdvanceWidths = STROBJ_bGetAdvanceWidths(v9, a2, a3, (POINTQF *)v11);
    if ( AdvanceWidths )
    {
      v14 = 16LL * a3;
      if ( (unsigned __int64)&a4[v14] > MmUserProbeAddress || &a4[v14] <= a4 || ((unsigned __int8)a4 & 7) != 0 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a4, v12, v14);
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16);
    return AdvanceWidths;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v16);
    return 0LL;
  }
}
