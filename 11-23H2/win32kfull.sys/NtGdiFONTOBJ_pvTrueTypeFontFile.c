/*
 * XREFs of NtGdiFONTOBJ_pvTrueTypeFontFile
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?FONTOBJ_pvTrueTypeFontFileUMPD@@YAPEAXPEAU_FONTOBJ@@PEAKPEAPEAX@Z
 *     ?pvFontFile@UMPDOBJ@@QEAAXPEAX0K@Z
 *     W32GetThreadWin32Thread
 */

char *__fastcall NtGdiFONTOBJ_pvTrueTypeFontFile(__int64 a1, _DWORD *a2)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v5; // rsi
  char *v7; // rbx
  struct _FONTOBJ *v8; // rcx
  char *v9; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-58h] BYREF
  UMPDOBJ *v11; // [rsp+40h] [rbp-38h]
  unsigned int v12; // [rsp+90h] [rbp+18h] BYREF
  void *v13; // [rsp+98h] [rbp+20h] BYREF

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10, ThreadWin32Thread);
  v5 = v11;
  if ( v11 )
  {
    v13 = 0LL;
    v7 = 0LL;
    v12 = 0;
    v8 = (struct _FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v11, a1);
    if ( v8 )
    {
      v12 = *((_DWORD *)v5 + 93);
      v7 = (char *)*((_QWORD *)v5 + 45);
      if ( !v7 )
      {
        v9 = FONTOBJ_pvTrueTypeFontFileUMPD(v8, &v12, &v13);
        v7 = v9;
        if ( v9 )
        {
          UMPDOBJ::pvFontFile(v5, v9, v13, v12);
        }
      }
    }
    if ( a2 )
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v7 != 0LL ? v12 : 0;
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return v7;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return 0LL;
  }
}
