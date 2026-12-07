/*
 * XREFs of ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateWindowPos(struct tagCVR *a1, struct tagWND *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  unsigned int v6; // ebx
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r15
  char v14; // dl
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v18; // rax
  __int64 v19; // r9
  char v20; // r10

  v2 = *(_QWORD *)a1;
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(gpsi + 8LL) )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v2;
  v6 = 0;
  v7 = (_QWORD *)HMPkheFromPhe(v5);
  LOWORD(v2) = WORD1(v2) & 0x7FFF;
  if ( (WORD1(v2) & 0x7FFF) != *(_WORD *)(v5 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v5 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v5 + 24) != 1 )
  {
    return 0LL;
  }
  v8 = (_QWORD *)*v7;
  if ( !*v7 )
  {
    return 0LL;
  }
  *((_QWORD *)a1 + 13) = v8[2];
  if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 1LL;
  }
  v9 = v8[3];
  v10 = 0LL;
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 8);
    if ( v11 )
    {
      v10 = *(_QWORD *)(v11 + 24);
    }
  }
  v12 = v8[5];
  v13 = v8[13];
  v14 = *(_BYTE *)(v12 + 19);
  if ( v14 < 0 )
  {
    return 0LL;
  }
  v15 = *((_QWORD *)a1 + 1);
  if ( v15 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( v13 != v10 )
    {
      return 0LL;
    }
    goto LABEL_17;
  }
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      v18 = (_QWORD *)HMValidateHandleNoSecure(v15, 1);
      if ( v18 && (v19 = v18[5], v20 = *(_BYTE *)(v19 + 19), v20 >= 0) )
      {
        if ( v8 == v18 || v8[13] != v18[13] )
        {
          return 0LL;
        }
        if ( !a2 )
        {
          return 1LL;
        }
        if ( v13 != v10 )
        {
          goto LABEL_18;
        }
        if ( ((*(_BYTE *)(v8[5] + 19LL) & 4 ^ (*(unsigned __int8 *)(v8[5] + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
        {
          v16 = v18[11];
LABEL_28:
          if ( v16
            && ((*(_BYTE *)(*(_QWORD *)(v16 + 40) + 19LL) & 4 ^ (*(unsigned __int8 *)(*(_QWORD *)(v16 + 40) + 24LL) >> 1) & 4) & 0xFFFFFFFC) != 0 )
          {
            return 0LL;
          }
LABEL_18:
          LOBYTE(v6) = a2 == (struct tagWND *)v8[13];
          return v6;
        }
        if ( ((v20 & 4 ^ (*(unsigned __int8 *)(v19 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        UserSetLastError(6);
      }
      return 0LL;
    }
LABEL_17:
    if ( a2 )
    {
      goto LABEL_18;
    }
    return 1LL;
  }
  if ( a2 )
  {
    if ( v13 != v10 || ((v14 & 4 ^ (*(unsigned __int8 *)(v12 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
    {
      goto LABEL_18;
    }
    v16 = *((_QWORD *)a2 + 14);
    goto LABEL_28;
  }
  return 1LL;
}
