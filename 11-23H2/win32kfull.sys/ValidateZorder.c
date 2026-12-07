/*
 * XREFs of ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?GetLastNonBottomMostWindow@@YAPEAUtagWND@@PEAU1@H@Z
 *     GetLastTopMostWindow
 *     HMValidateHandleNoSecure
 *     HWInsertAfter
 */

__int64 __fastcall ValidateZorder(struct tagCVR *a1)
{
  unsigned int v2; // ebx
  struct tagWND *v3; // rsi
  unsigned __int64 v4; // r9
  struct tagWND *v5; // rdi
  bool v6; // zf
  __int64 v8; // rax
  char *v9; // r10
  __int64 v10; // rcx
  char v11; // dl
  char v12; // r8
  char v13; // cl
  struct tagWND *v14; // rax
  struct tagWND *v15; // r8
  struct tagWND *i; // rdx
  struct tagWND *LastTopMostWindow; // rax
  __int64 v18; // rax
  struct tagWND *LastNonBottomMostWindow; // rax

  v2 = 0;
  v3 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)a1);
  if ( *(char *)(*((_QWORD *)v3 + 5) + 19LL) < 0 )
  {
    return 1LL;
  }
  v4 = *((_QWORD *)a1 + 1);
  if ( v4 > 1 && v4 != -2LL && v4 != -1LL )
  {
    v8 = HMValidateHandleNoSecure(*((_QWORD *)a1 + 1), 1);
    v4 = v8;
    if ( !v8 || *(char *)(*(_QWORD *)(v8 + 40) + 19LL) < 0 || !*(_QWORD *)(v8 + 104) )
    {
      v4 = 0LL;
    }
  }
  if ( *((_QWORD *)a1 + 1) && !v4 )
  {
    return 1LL;
  }
  if ( v4 == 1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 20LL) & 0x20) != 0 )
    {
      v6 = *((_QWORD *)v3 + 11) == 0LL;
    }
    else
    {
      v15 = 0LL;
      for ( i = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
            i && (*(_BYTE *)(*((_QWORD *)i + 5) + 20LL) & 0x20) == 0;
            i = (struct tagWND *)*((_QWORD *)i + 11) )
      {
        v15 = i;
      }
      v6 = v3 == v15;
    }
LABEL_12:
    LOBYTE(v2) = v6;
    return v2;
  }
  v5 = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
  if ( !v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v3 + 5) + 236LL) == 1 )
    {
      while ( v5 && *(_DWORD *)(*((_QWORD *)v5 + 5) + 236LL) != 1 )
      {
        v5 = (struct tagWND *)*((_QWORD *)v5 + 11);
      }
    }
    v6 = v5 == v3;
    goto LABEL_12;
  }
  v9 = *(char **)(v4 + 40);
  if ( v9[19] >= 0 )
  {
    if ( (v9[20] & 0x20) != 0 )
    {
      LastNonBottomMostWindow = GetLastNonBottomMostWindow(v3, 1);
      *((_QWORD *)a1 + 1) = HWInsertAfter((unsigned __int64)LastNonBottomMostWindow);
    }
    else
    {
      v10 = *((_QWORD *)v3 + 5);
      v11 = *(_BYTE *)(v10 + 19);
      v12 = *(_BYTE *)(v10 + 24) & 8;
      v13 = v12 ^ 8;
      if ( (v11 & 4) == 0 )
      {
        v13 = v12;
      }
      if ( v13 != (v9[24] & 8) )
      {
        LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow((__int64)v3);
        v4 = (unsigned __int64)LastTopMostWindow;
        if ( LastTopMostWindow == v3 )
        {
          return 1LL;
        }
        if ( LastTopMostWindow )
        {
          v18 = *(_QWORD *)LastTopMostWindow;
        }
        else
        {
          v18 = 0LL;
        }
        *((_QWORD *)a1 + 1) = v18;
      }
      if ( v5 != v3 )
      {
        if ( v5 )
        {
          while ( 1 )
          {
            v14 = (struct tagWND *)*((_QWORD *)v5 + 11);
            if ( v14 == v3 )
            {
              break;
            }
            v5 = (struct tagWND *)*((_QWORD *)v5 + 11);
            if ( !v14 )
            {
              return 1LL;
            }
          }
          v6 = v4 == (_QWORD)v5;
          goto LABEL_12;
        }
        return 1LL;
      }
    }
    return 0LL;
  }
  return 1LL;
}
