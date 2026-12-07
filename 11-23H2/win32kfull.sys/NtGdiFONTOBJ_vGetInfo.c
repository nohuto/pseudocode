/*
 * XREFs of NtGdiFONTOBJ_vGetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     FONTOBJ_vGetInfo
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiFONTOBJ_vGetInfo(__int64 a1, unsigned int a2, char *a3)
{
  unsigned __int64 v4; // rbx
  struct _W32THREAD *ThreadWin32Thread; // rax
  FONTOBJ *v8; // r12
  FONTINFO *v9; // rax
  FONTINFO *v10; // rsi
  _BYTE v11[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]

  v4 = a2;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, ThreadWin32Thread);
  if ( v12 )
  {
    v8 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>(v12, a1);
    if ( v8 && (_DWORD)v4 && a3 && (unsigned int)v4 <= 0x2710000 )
    {
      v9 = (FONTINFO *)Win32AllocPool(v4, 1886221639LL);
      v10 = v9;
      if ( v9 )
      {
        memset(v9, 0, v4);
        FONTOBJ_vGetInfo(v8, v4, v9);
        bSafeCopyBits(a3, v10, v4);
        Win32FreePool(v10);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 3221225485LL;
  }
}
