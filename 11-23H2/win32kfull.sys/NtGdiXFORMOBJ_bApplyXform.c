/*
 * XREFs of NtGdiXFORMOBJ_bApplyXform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?bSafeReadBits@@YAHPEAX0K@Z
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 *     XFORMOBJ_bApplyXform
 */

__int64 __fastcall NtGdiXFORMOBJ_bApplyXform(__int64 a1, ULONG a2, ULONG a3, char *a4, char *a5)
{
  unsigned int v5; // ebx
  int v9; // r15d
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned int v12; // r14d
  char *p_pvIn; // rbp
  char *pvOut; // rdi
  __int64 v15; // rax
  XFORMOBJ *pxo; // [rsp+38h] [rbp-C0h]
  _BYTE v18[32]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-98h]
  char pvIn; // [rsp+78h] [rbp-80h] BYREF
  char v21; // [rsp+98h] [rbp-60h] BYREF

  v5 = 0;
  v9 = 0;
  if ( a3 > 0x4E2000 )
  {
    return 0LL;
  }
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v18, ThreadWin32Thread);
  if ( v19 )
  {
    pxo = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>(v19, a1);
    if ( !pxo || !a4 || !a5 || !a3 )
    {
      goto LABEL_22;
    }
    v12 = 8 * a3;
    if ( a3 > 4 )
    {
      if ( !v12 )
      {
LABEL_22:
        v5 = v9;
        goto LABEL_23;
      }
      p_pvIn = (char *)Win32AllocPool(v12, 1886221639LL);
      v15 = Win32AllocPool(v12, 1886221639LL);
      pvOut = (char *)v15;
      if ( !p_pvIn )
      {
LABEL_20:
        if ( pvOut )
        {
          Win32FreePool(pvOut);
        }
        goto LABEL_22;
      }
      if ( !v15 )
      {
LABEL_19:
        Win32FreePool(p_pvIn);
        goto LABEL_20;
      }
    }
    else
    {
      p_pvIn = &pvIn;
      pvOut = &v21;
    }
    if ( (unsigned int)bSafeReadBits(p_pvIn, a4, v12)
      && XFORMOBJ_bApplyXform(pxo, a2, a3, p_pvIn, pvOut)
      && (unsigned int)bSafeCopyBits(a5, pvOut, v12) )
    {
      v9 = 1;
    }
    if ( a3 <= 4 )
    {
      goto LABEL_22;
    }
    if ( !p_pvIn )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_23:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v18);
  return v5;
}
