/*
 * XREFs of NtGdiPATHOBJ_bEnumClipLines
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bEnumPath@XCLIPOBJ@@QEAAHPEAU_PATHOBJ@@KPEAU_CLIPLINE@@H@Z
 *     memmove
 *     memset_0
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtGdiPATHOBJ_bEnumClipLines(__int64 a1, unsigned int a2, volatile void *a3)
{
  SIZE_T v4; // r15
  BOOL v6; // esi
  struct _CLIPLINE *v7; // rbx
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned __int64 v9; // r14
  struct _CLIPLINE *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-68h]
  _BYTE v14[32]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h]

  v4 = a2;
  v6 = 0;
  v7 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, ThreadWin32Thread);
  v13 = v15;
  if ( v15 && (unsigned int)(v4 - 33) <= 0x270FFDF )
  {
    v9 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v15, a1);
    if ( v9 )
    {
      v10 = (struct _CLIPLINE *)Win32AllocPool((unsigned int)v4, 1886221639LL);
      v7 = v10;
      if ( v10 )
      {
        memset(v10, 0, (unsigned int)v4);
        if ( (*(_DWORD *)(v13 + 428) & 0x100) != 0 )
        {
          v11 = *(_QWORD *)(v9 + 72);
          if ( v11 )
          {
            v6 = *(_QWORD *)(v11 + 144) == 0LL;
          }
          else
          {
            v6 = 1;
          }
        }
        if ( !v6 )
        {
          v6 = XCLIPOBJ::bEnumPath(*(XCLIPOBJ **)(v9 + 72), (struct _PATHOBJ *)v9, v4, v10, 0);
        }
      }
    }
    ProbeForWrite(a3, v4, 4u);
    if ( v7 )
    {
      memmove((void *)a3, v7, v4);
    }
    else
    {
      memset_0((void *)a3, 0, v4);
    }
    if ( v7 )
    {
      Win32FreePool(v7);
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
    return v6;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
    return 0LL;
  }
}
