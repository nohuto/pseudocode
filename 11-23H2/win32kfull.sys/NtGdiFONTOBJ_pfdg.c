/*
 * XREFs of NtGdiFONTOBJ_pfdg
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?WriteFD_GLYPHSET@@YAHPEAU_FD_GLYPHSET@@0K@Z
 *     W32GetThreadWin32Thread
 */

void *__fastcall NtGdiFONTOBJ_pfdg(__int64 a1)
{
  void *v2; // rbx
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v4; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  struct _FD_GLYPHSET *v8; // rdi
  unsigned int v9; // ebp
  char *v10; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-48h] BYREF
  struct UMPDOBJ *v12; // [rsp+50h] [rbp-28h]
  unsigned __int64 v13; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, ThreadWin32Thread);
  v4 = v12;
  if ( v12 )
  {
    v6 = UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v12, a1);
    v7 = v6;
    if ( v6 )
    {
      v2 = (void *)*((_QWORD *)v4 + 41);
      if ( !v2 )
      {
        v13 = v6;
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v13, v4, 0, 0, 0LL);
        v8 = *(struct _FD_GLYPHSET **)(v7 + 472);
        if ( v8 )
        {
          if ( v8 < MmSystemRangeStart )
          {
            v2 = v8;
            *((_QWORD *)v4 + 41) = v8;
          }
          else
          {
            v9 = 4 * (v8->cGlyphsSupported + 4 * (v8->cRuns + 1));
            if ( v9 )
            {
              v10 = UMPDOBJ::_AllocUserMem(v4, v9, 0);
              v2 = v10;
              if ( v10 )
              {
                if ( (unsigned int)WriteFD_GLYPHSET((struct _FD_GLYPHSET *)v10, v8, v9) )
                {
                  *((_QWORD *)v4 + 41) = v2;
                }
                else
                {
                  v2 = 0LL;
                }
              }
            }
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v13, v4, 0LL, 0LL, 0LL);
        v13 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v13);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return v2;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
}
