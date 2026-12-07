/*
 * XREFs of ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 * Callers:
 *     NtGdiSTROBJ_bEnum
 *     NtGdiSTROBJ_bEnumPositionsOnly
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     Feature_3565915450__private_IsEnabledDeviceUsage
 *     memmove
 *     STROBJ_bEnum
 *     STROBJ_bEnumPositionsOnly
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiSTROBJ_bEnumInternal(struct _STROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3, int a4)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v9; // rdi
  STROBJ *v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rbx
  struct _GLYPHPOS *v14; // rdi
  __int64 v15; // rdx
  PGLYPHPOS v16; // r8
  __int64 v17; // rcx
  GLYPHDEF **p_pgdf; // rdi
  __int64 v19; // rax
  ULONG pc; // [rsp+20h] [rbp-68h] BYREF
  PGLYPHPOS ppgpos; // [rsp+28h] [rbp-60h] BYREF
  int v23; // [rsp+30h] [rbp-58h]
  struct _GLYPHPOS *v25; // [rsp+38h] [rbp-50h]
  _BYTE v26[32]; // [rsp+40h] [rbp-48h] BYREF
  UMPDOBJ *v27; // [rsp+60h] [rbp-28h]

  ppgpos = 0LL;
  pc = 0;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26, ThreadWin32Thread);
  v9 = v27;
  if ( v27
    && (v10 = (STROBJ *)UMPDOBJ::GetDDIOBJ<_STROBJ>((__int64)v27, (__int64)a1)) != 0LL
    && (!a4 ? (v11 = STROBJ_bEnum(v10, &pc, &ppgpos)) : (v11 = STROBJ_bEnumPositionsOnly(v10, &pc, &ppgpos)),
        (v12 = v11, v11 != -1)
     && (v13 = pc, pc <= 0x1A0AAA)
     && (v14 = (struct _GLYPHPOS *)UMPDOBJ::_AllocUserMem(v9, 24 * pc, 0), (v25 = v14) != 0LL)) )
  {
    if ( (unsigned int)Feature_3565915450__private_IsEnabledDeviceUsage() )
    {
      v15 = 0LL;
      v16 = ppgpos;
      while ( 1 )
      {
        v23 = v15;
        if ( (unsigned int)v15 >= (unsigned int)v13 )
        {
          break;
        }
        v17 = v15;
        v14[v17].hg = v16[v15].hg;
        v14[v17].pgdf = 0LL;
        v14[v17].ptl = v16[v15].ptl;
        v15 = (unsigned int)(v15 + 1);
      }
    }
    else
    {
      memmove(v14, ppgpos, 24 * v13);
    }
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (struct _GLYPHPOS **)MmUserProbeAddress;
    }
    *a3 = v14;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (unsigned int *)MmUserProbeAddress;
    }
    *a2 = v13;
    if ( !(unsigned int)Feature_3565915450__private_IsEnabledDeviceUsage() && (_DWORD)v13 )
    {
      p_pgdf = &v14->pgdf;
      v19 = (unsigned int)v13;
      do
      {
        *p_pgdf = 0LL;
        p_pgdf += 3;
        --v19;
      }
      while ( v19 );
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26);
    return v12;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26);
    return 0xFFFFFFFFLL;
  }
}
