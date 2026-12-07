/*
 * XREFs of NtGdiCLIPOBJ_bEnum
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_CLIPOBJ@@@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiCLIPOBJ_bEnum(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v4; // r14
  int v5; // edi
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // r9
  XCLIPOBJ *v11; // rbp
  char *v12; // rax
  char *v13; // rsi
  _BYTE v15[32]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]
  unsigned int v17; // [rsp+A8h] [rbp+20h] BYREF

  v4 = a2;
  v5 = -1;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, ThreadWin32Thread);
  v8 = 0;
  if ( v16 )
  {
    v9 = UMPDOBJ::GetDDIOBJ<_CLIPOBJ>(v16, a1);
    v11 = (XCLIPOBJ *)v9;
    if ( v9 )
    {
      if ( (*(_DWORD *)(v10 + 428) & 0x100) != 0 && !*(_QWORD *)(v9 + 56) )
      {
        v8 = -1;
        goto LABEL_13;
      }
      if ( (unsigned int)(v4 - 1) <= 0x270FFFF )
      {
        v12 = (char *)Win32AllocPool(v4, 1886221639LL);
        v13 = v12;
        if ( v12 )
        {
          v17 = 0;
          v5 = XCLIPOBJ::bEnum(v11, v4, v12, &v17);
          if ( v5 != -1 && !(unsigned int)bSafeCopyBits(a3, v13, v17) )
          {
            v5 = -1;
          }
          Win32FreePool(v13);
        }
      }
    }
    v8 = v5;
  }
LABEL_13:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return v8;
}
