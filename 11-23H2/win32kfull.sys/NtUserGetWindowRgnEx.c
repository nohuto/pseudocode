/*
 * XREFs of NtUserGetWindowRgnEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CalcVisRgn
 *     GreScaleRgnToDestLogPixel
 *     MirrorRegion
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtUserGetWindowRgnEx(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  int v11; // ebx
  int v12; // edx
  int v13; // ecx
  int v14; // r9d
  unsigned int RgnBox; // eax
  HRGN ExplicitClipRgn; // rax
  __int64 v17; // r10
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  __int128 v20; // [rsp+28h] [rbp-20h] BYREF

  v19 = a2;
  EnterSharedCrit(a1, a2);
  v7 = (struct tagWND *)ValidateHwnd(a1);
  if ( !v7 )
  {
    goto LABEL_2;
  }
  v11 = 63;
  if ( (unsigned int)UserUnsafeIsCurrentProcessDwm(v6, v5, v8) )
  {
    v11 = 127;
  }
  if ( (~v11 & a3) != 0 )
  {
    UserSetLastError(1004);
LABEL_2:
    v10 = 0;
    goto LABEL_30;
  }
  if ( !v19 )
  {
    v10 = 0;
    UserSetLastError(87);
    goto LABEL_30;
  }
  if ( (a3 & 2) != 0 )
  {
    v12 = (2 * (a3 & 4 | 0x4000200)) | 0x10;
    v20 = 0LL;
    if ( (a3 & 8) == 0 )
    {
      v12 = 2 * (a3 & 4 | 0x4000200);
    }
    v13 = v12 | 1;
    if ( (a3 & 0x10) != 0 )
    {
      v13 = v12;
    }
    v14 = v13 | 0x1000000;
    if ( (a3 & 0x40) == 0 )
    {
      v14 = v13;
    }
    CalcVisRgn((HRGN *)&v19, v7, v7, v14);
    RgnBox = GreGetRgnBox(v19, (__int64)&v20);
  }
  else
  {
    ExplicitClipRgn = tagWND::GetExplicitClipRgn(v7);
    if ( !ExplicitClipRgn )
    {
      goto LABEL_2;
    }
    RgnBox = GreCombineRgn(v17, (__int64)ExplicitClipRgn, 0LL, 5LL);
  }
  v10 = RgnBox;
  if ( !RgnBox )
  {
    goto LABEL_2;
  }
  v6 = *((_QWORD *)v7 + 5);
  if ( (*(_WORD *)(v6 + 42) & 0x2FFF) != 0x29D )
  {
    v10 = GreOffsetRgn(v19, (unsigned int)-*(_DWORD *)(v6 + 88), (unsigned int)-*(_DWORD *)(v6 + 92));
  }
  LOBYTE(v6) = ((a3 & 1) == 0) & (*(_BYTE *)(*((_QWORD *)v7 + 5) + 26LL) >> 6);
  if ( (_BYTE)v6 )
  {
    MirrorRegion((__int64)v7, v19, 0);
  }
  if ( (a3 & 0x20) != 0 )
  {
    if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
    {
      if ( *((_QWORD *)PtiCurrentShared() + 58) )
      {
        v6 = **(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL);
        if ( (*(_DWORD *)(v6 + 64) & 1) != 0 )
        {
          v6 = *((_QWORD *)v7 + 5);
          if ( (*(_DWORD *)(v6 + 288) & 0x4000000F) == 0x40000000 )
          {
            GreScaleRgnToDestLogPixel(*(unsigned __int16 *)(v6 + 284), v19);
          }
        }
      }
    }
  }
LABEL_30:
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return v10;
}
