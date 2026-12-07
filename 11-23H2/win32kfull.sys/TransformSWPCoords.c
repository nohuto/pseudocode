/*
 * XREFs of ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 * Callers:
 *     NtUserDeferWindowPosAndBand
 *     NtUserSetWindowPos
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     ScaleDpiValueWithSubpixel
 */

void __fastcall TransformSWPCoords(struct tagWND *a1, int *a2, int *a3, int *a4, int *a5, char a6)
{
  __int64 v10; // rcx
  int v11; // r8d
  _DWORD *v12; // r9
  __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int16 v15; // di
  unsigned __int16 v16; // si
  INT v17; // r15d
  INT v18; // eax
  INT v19; // r8d
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r9
  float *v22; // r10
  int *v23; // rbx
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // eax
  INT v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  unsigned __int16 v32; // di
  unsigned __int16 v33; // ax
  INT v34; // ebx
  INT c; // [rsp+20h] [rbp-30h] BYREF
  int v36; // [rsp+24h] [rbp-2Ch]
  int *v37; // [rsp+28h] [rbp-28h]
  INT *v38; // [rsp+30h] [rbp-20h]
  int *v39; // [rsp+38h] [rbp-18h] BYREF
  int v40; // [rsp+40h] [rbp-10h]
  int v41; // [rsp+44h] [rbp-Ch]

  v39 = a3;
  v38 = a2;
  v37 = a5;
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    if ( v11 != 3 )
    {
      v13 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 256LL));
      if ( v13 )
      {
        v14 = v13 + 40;
        v15 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
        if ( !v15 )
        {
          v15 = *(_WORD *)(*(_QWORD *)v14 + 60LL);
        }
        v16 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
        if ( !v16 )
        {
          v16 = *(_WORD *)(*(_QWORD *)v14 + 60LL);
        }
        v17 = v16;
        c = v16;
        if ( (a6 & 2) == 0 )
        {
          v18 = EngMulDiv(*v38, v15, v16);
          v19 = c;
          *v38 = v18;
          *v39 = EngMulDiv(*v39, v15, v19);
          v17 = c;
        }
        if ( (a6 & 1) == 0 )
        {
          if ( IsChildWindowDpiBoundary(a1) )
          {
            *((_DWORD *)a1 + 58) = 0;
            *((_DWORD *)a1 + 59) = 0;
            ScaleDpiValueWithSubpixel(a4, (float *)a1 + 58, v15, v16);
            ScaleDpiValueWithSubpixel(v37, v22, v20, v21);
          }
          else
          {
            v23 = v37;
            *a4 = EngMulDiv(*a4, v15, v17);
            *v23 = EngMulDiv(*v23, v15, v17);
          }
        }
      }
    }
    return;
  }
  if ( !v11 )
  {
    v24 = *a3;
    LODWORD(v39) = *a2;
    v40 = *v12 + (_DWORD)v39;
    v25 = v24 + *a5;
    HIDWORD(v39) = v24;
    v41 = v25;
    TransformRectBetweenCoordinateSpaces((__int64)&v39, (__int64)&v39, (__int64)a1, 0LL);
    v26 = HIDWORD(v39);
    v27 = v40 - (_DWORD)v39;
    *a2 = (int)v39;
    *a3 = v26;
    *a4 = v27;
    v28 = v41 - v26;
LABEL_25:
    *a5 = v28;
    return;
  }
  if ( (a6 & 2) == 0 )
  {
    c = *a2;
    v36 = *a3;
    TransformPointBetweenCoordinateSpaces((__int64)&c, (__int64)&c, (__int64)a1, 0LL);
    *a2 = c;
    *a3 = v36;
    return;
  }
  if ( (a6 & 1) == 0 )
  {
    v29 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 256LL));
    if ( v29 )
    {
      v30 = *((_QWORD *)a1 + 5);
      v31 = v29 + 40;
      v32 = (*(_DWORD *)(v30 + 288) >> 8) & 0x1FF;
      if ( !v32 )
      {
        v32 = *(_WORD *)(*(_QWORD *)v31 + 60LL);
      }
      v33 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
      if ( !v33 )
      {
        v33 = *(_WORD *)(*(_QWORD *)v31 + 60LL);
      }
      v34 = v33;
      *a4 = EngMulDiv(*a4, v32, v33);
      v28 = EngMulDiv(*a5, v32, v34);
      goto LABEL_25;
    }
  }
}
