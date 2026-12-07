/*
 * XREFs of NtGdiFONTOBJ_pifi
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     FONTOBJ_pifi
 *     memmove
 *     W32GetThreadWin32Thread
 */

IFIMETRICS *__fastcall NtGdiFONTOBJ_pifi(__int64 a1)
{
  IFIMETRICS *v2; // rbx
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v4; // rdi
  struct PFT *v6; // rax
  FONTOBJ *v7; // rsi
  IFIMETRICS *v8; // rsi
  char *v9; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  struct UMPDOBJ *v11; // [rsp+50h] [rbp-28h]
  char v12; // [rsp+88h] [rbp+10h] BYREF
  struct UMPDOBJ *v13; // [rsp+90h] [rbp+18h]

  v2 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10, ThreadWin32Thread);
  v4 = v11;
  v13 = v11;
  if ( v11 )
  {
    v6 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v11, a1);
    v7 = (FONTOBJ *)v6;
    if ( v6 )
    {
      v2 = (IFIMETRICS *)*((_QWORD *)v4 + 40);
      if ( !v2 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v12, v6);
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v12, v4, 0, 0, 0LL);
        v2 = FONTOBJ_pifi(v7);
        if ( v2 && v2 >= MmSystemRangeStart )
        {
          v8 = v2;
          v9 = UMPDOBJ::_AllocUserMem(v4, v2->cjThis, 0);
          v2 = (IFIMETRICS *)v9;
          if ( v9 )
          {
            memmove(v9, v8, v8->cjThis);
            *((_QWORD *)v4 + 40) = v2;
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v12, v4, 0LL, 0LL, 0LL);
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v12);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return v2;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return 0LL;
  }
}
