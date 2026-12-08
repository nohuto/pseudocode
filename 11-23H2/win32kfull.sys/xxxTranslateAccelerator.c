/*
 * XREFs of xxxTranslateAccelerator
 * Callers:
 *     NtUserTranslateAccelerator
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     SystoChar
 *     xxxLoadSysDesktopMenu
 *     xxxSendTransformableMessageTimeout
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxTranslateAccelerator(unsigned __int64 *BugCheckParameter2, __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  unsigned int v5; // r13d
  int v6; // eax
  __int64 v7; // r15
  __int64 v8; // rax
  int v9; // edi
  int v10; // ecx
  int v11; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v13; // di
  SHORT v14; // ax
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  char v17; // r14
  int v19; // eax
  int v20; // eax
  __int64 v21; // r15
  _BOOL8 v22; // rdi
  int v23; // ebx
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  unsigned __int64 SysDesktopMenu; // rbx
  __int64 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // r8
  unsigned __int8 v36; // [rsp+50h] [rbp-39h]
  __int64 v37; // [rsp+58h] [rbp-31h] BYREF
  __int64 v38; // [rsp+60h] [rbp-29h]
  __int128 v39; // [rsp+68h] [rbp-21h] BYREF
  __int64 v40; // [rsp+78h] [rbp-11h]
  __int64 **v41[3]; // [rsp+80h] [rbp-9h] BYREF
  __int64 **v42[9]; // [rsp+98h] [rbp+Fh] BYREF

  v40 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  if ( (gfInNumpadHexInput & 2) != 0 )
  {
    return 0LL;
  }
  v4 = a2 + 28;
  v5 = 0;
  v6 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24)) - 256;
  if ( !v6 )
  {
LABEL_3:
    v7 = 1LL;
    v38 = 1LL;
    goto LABEL_4;
  }
  v19 = v6 - 2;
  if ( v19 )
  {
    v20 = v19 - 2;
    if ( !v20 )
    {
      goto LABEL_3;
    }
    if ( v20 != 2 )
    {
      return 0LL;
    }
  }
  v7 = 0LL;
  v38 = 0LL;
LABEL_4:
  v8 = *(_QWORD *)(gptiCurrent + 448LL);
  if ( v8 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) + 80LL) & 1) != 0 && _GetKeyState(165) < 0 )
  {
    v10 = 163;
    v9 = 164;
  }
  else
  {
    v9 = 18;
    v10 = 17;
  }
  v11 = ((unsigned __int16)_GetKeyState(v10) >> 12) & 8;
  KeyState = _GetKeyState(v9);
  v13 = v11 | 0x10;
  if ( KeyState >= 0 )
  {
    v13 = v11;
  }
  v14 = _GetKeyState(16);
  v15 = a3;
  v16 = v13 | 4;
  if ( v14 >= 0 )
  {
    v16 = v13;
  }
  v36 = v16;
  do
  {
    v17 = *(_BYTE *)v4;
    if ( *(unsigned __int16 *)(v4 + 2) == *(_QWORD *)(v15 + 16)
      && (_DWORD)v7 == (v17 & 1)
      && (!v7 || (((unsigned __int8)v17 ^ v16) & 0xC) == 0)
      && (((unsigned __int8)v17 ^ v16) & 0x10) == 0 )
    {
      v21 = *(unsigned __int16 *)(v4 + 4);
      v5 = 1;
      LODWORD(v22) = 0;
      v23 = 0;
      if ( *(_WORD *)(v4 + 4) )
      {
        v24 = BugCheckParameter2[21];
        if ( (*(_BYTE *)(BugCheckParameter2[5] + 31) & 0x40) == 0 )
        {
          ThreadLock(BugCheckParameter2[21], (__int64)&v39);
          SmartObjStackRefBase<tagMENU>::Init(v41, v24);
          v41[2] = 0LL;
          v23 = xxxTA_AccelerateMenu(BugCheckParameter2, v41, v21, &v37);
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v41);
          ThreadUnlock1(v26, v25, v27);
        }
        v28 = BugCheckParameter2[5];
        if ( (*(_BYTE *)(v28 + 31) & 0x40) != 0 || !v23 )
        {
          SysDesktopMenu = BugCheckParameter2[20];
          if ( SysDesktopMenu || (*(_BYTE *)(v28 + 30) & 8) == 0 )
          {
            ThreadLock(BugCheckParameter2[20], (__int64)&v39);
          }
          else
          {
            v30 = (__int64 *)(BugCheckParameter2[3] + 56);
            SysDesktopMenu = *v30;
            if ( !*v30 )
            {
              SysDesktopMenu = xxxLoadSysDesktopMenu(v30, 16);
            }
            ThreadLock(SysDesktopMenu, (__int64)&v39);
            xxxSetSysMenu((struct tagWND *)BugCheckParameter2);
          }
          SmartObjStackRefBase<tagMENU>::Init(v42, SysDesktopMenu);
          v42[2] = 0LL;
          v23 = xxxTA_AccelerateMenu(BugCheckParameter2, v42, v21, &v37);
          v22 = v23 != 0;
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v42);
          ThreadUnlock1(v32, v31, v33);
        }
        v5 = 1;
      }
      v34 = *(_BYTE *)(BugCheckParameter2[5] + 31);
      if ( (v23 & 1) == 0
        && (!v23
         || ((v34 & 0x20) == 0 || v22) && !*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) && (v34 & 8) == 0) )
      {
        _InterlockedIncrement(&glSendMessage);
        v35 = v21;
        if ( !v22 )
        {
          v35 = v21 | 0x10000;
        }
        xxxSendTransformableMessageTimeout(
          BugCheckParameter2,
          v22 + 273,
          v35,
          (__int128 *)((unsigned __int64)v22 << 16),
          0,
          0,
          0LL,
          1,
          !v22);
        v17 = 0x80;
      }
      if ( v37 )
      {
        _InterlockedIncrement(&glSendMessage);
        xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x125u, v37, 0LL, 0, 0, 0LL, 1, 1);
        v37 = 0LL;
      }
      v16 = v36;
      v15 = a3;
    }
    v4 += 6LL;
    if ( v17 < 0 )
    {
      break;
    }
    v7 = v38;
  }
  while ( !v5 );
  return v5;
}
