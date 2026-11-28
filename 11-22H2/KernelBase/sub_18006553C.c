/*
 * XREFs of sub_18006553C @ 0x18006553C
 * Callers:
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     ReleaseSemaphore @ 0x180065670 (ReleaseSemaphore.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_18006553C(HANDLE hHandle, __int32 *a2)
{
  DWORD v4; // eax
  DWORD v6; // eax
  __int64 v7; // rdx
  int v8; // edx
  __int32 PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  __int32 v10; // [rsp+24h] [rbp-14h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObjectEx(hHandle, 0, 0);
  if ( v4 == -1 )
  {
    v7 = 149LL;
    return sub_180139DD0(retaddr, v7, "wil");
  }
  if ( !v4 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 )
    {
      v10 = 0;
      if ( ReleaseSemaphore(hHandle, 1, &v10) )
      {
        if ( v10 )
        {
          v8 = 174;
          goto LABEL_25;
        }
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v8 = 177;
          goto LABEL_25;
        }
        v6 = WaitForSingleObjectEx(hHandle, 0, 0);
        if ( v6 != -1 )
        {
          if ( v6 )
          {
            v8 = 181;
            goto LABEL_25;
          }
LABEL_7:
          *a2 = PreviousCount;
          return 0LL;
        }
        v7 = 180LL;
      }
      else
      {
        v7 = 173LL;
      }
    }
    else
    {
      if ( ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        ++PreviousCount;
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v8 = 163;
          goto LABEL_25;
        }
        goto LABEL_7;
      }
      v7 = 158LL;
    }
    return sub_180139DD0(retaddr, v7, "wil");
  }
  v8 = 150;
LABEL_25:
  sub_180013598((int)retaddr, v8, (int)"wil", -2147418113);
  return 2147549183LL;
}
