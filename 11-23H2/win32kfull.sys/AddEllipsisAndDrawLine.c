/*
 * XREFs of ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     DrawTextExWorker
 * Callees:
 *     ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     PushW32ThreadLock
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall AddEllipsisAndDrawLine(
        Gre::Base *a1,
        int a2,
        char *a3,
        int a4,
        unsigned int a5,
        struct DRAWTEXTDATA *a6)
{
  unsigned int v6; // edi
  Gre::Base *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  char *v11; // r14
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 ThreadWin32Thread; // rax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h]
  HDC v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  char v20; // [rsp+70h] [rbp-90h] BYREF

  v16 = a2;
  v18 = 0LL;
  v19 = 0LL;
  v6 = a4;
  v17 = (HDC)a1;
  v8 = a1;
  v15 = a4;
  v9 = 0LL;
  PtiCurrentShared();
  if ( (a5 & 0x8000) != 0 )
  {
    if ( (unsigned int)NeedsEndEllipsis(v8, (__int16 *)a3, &v15, a6, a5, a6) )
    {
      v10 = v15;
      if ( v15 + 4 > 128 )
      {
        result = UserRtlAllocMem((unsigned int)(2 * (v15 + 4)));
        v9 = result;
        if ( !result )
        {
          return result;
        }
        PushW32ThreadLock(result, &v18, (__int64)Win32FreePool);
        v11 = (char *)v9;
      }
      else
      {
        v11 = &v20;
      }
      v13 = 2 * v10;
      memmove(v11, a3, 2 * v10);
      v6 = v10 + 3;
      *(_QWORD *)&v11[v13] = 0x2E002E002ELL;
      a3 = v11;
      v8 = (Gre::Base *)v17;
      v15 = v6;
    }
    else
    {
      v6 = v15;
    }
  }
  DT_DrawJustifiedLine(v8, v16, (WCHAR *)a3, v6, a5, a6);
  if ( v9 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *(_QWORD *)(ThreadWin32Thread + 16) = v18;
    UserRtlFreeMem(v9);
    return (unsigned int)v15;
  }
  return v6;
}
