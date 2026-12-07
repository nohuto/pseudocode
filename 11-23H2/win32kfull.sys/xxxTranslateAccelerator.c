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

__int64 __fastcall xxxTranslateAccelerator(unsigned __int64 *BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  unsigned int v6; // r13d
  int v7; // eax
  __int64 v8; // r15
  __int64 v9; // rax
  int v10; // edi
  int v11; // ecx
  int v12; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v14; // di
  SHORT v15; // ax
  __int64 v16; // rcx
  unsigned __int8 v17; // dl
  char v18; // r14
  int v20; // eax
  int v21; // eax
  __int64 v22; // r15
  BOOL v23; // edi
  int v24; // ebx
  __int64 v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  __int64 SysDesktopMenu; // rbx
  __int64 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  char v35; // cl
  __int64 v36; // r8
  unsigned __int8 v37; // [rsp+50h] [rbp-39h]
  __int64 v38; // [rsp+58h] [rbp-31h] BYREF
  __int64 v39; // [rsp+60h] [rbp-29h]
  __int128 v40; // [rsp+68h] [rbp-21h] BYREF
  __int64 v41; // [rsp+78h] [rbp-11h]
  __int64 **v42[3]; // [rsp+80h] [rbp-9h] BYREF
  __int64 **v43[9]; // [rsp+98h] [rbp+Fh] BYREF

  v41 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  if ( (gfInNumpadHexInput & 2) != 0 )
  {
    return 0LL;
  }
  v5 = a2 + 28;
  v6 = 0;
  v7 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24), a3, a4) - 256;
  if ( !v7 )
  {
LABEL_3:
    v8 = 1LL;
    v39 = 1LL;
    goto LABEL_4;
  }
  v20 = v7 - 2;
  if ( v20 )
  {
    v21 = v20 - 2;
    if ( !v21 )
    {
      goto LABEL_3;
    }
    if ( v21 != 2 )
    {
      return 0LL;
    }
  }
  v8 = 0LL;
  v39 = 0LL;
LABEL_4:
  v9 = *(_QWORD *)(gptiCurrent + 448LL);
  if ( v9 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL) + 80LL) & 1) != 0 && _GetKeyState(165) < 0 )
  {
    v11 = 163;
    v10 = 164;
  }
  else
  {
    v10 = 18;
    v11 = 17;
  }
  v12 = ((unsigned __int16)_GetKeyState(v11) >> 12) & 8;
  KeyState = _GetKeyState(v10);
  v14 = v12 | 0x10;
  if ( KeyState >= 0 )
  {
    v14 = v12;
  }
  v15 = _GetKeyState(16);
  v16 = a3;
  v17 = v14 | 4;
  if ( v15 >= 0 )
  {
    v17 = v14;
  }
  v37 = v17;
  do
  {
    v18 = *(_BYTE *)v5;
    if ( *(unsigned __int16 *)(v5 + 2) == *(_QWORD *)(v16 + 16)
      && (_DWORD)v8 == (v18 & 1)
      && (!v8 || (((unsigned __int8)v18 ^ v17) & 0xC) == 0)
      && (((unsigned __int8)v18 ^ v17) & 0x10) == 0 )
    {
      v22 = *(unsigned __int16 *)(v5 + 4);
      v6 = 1;
      v23 = 0;
      v24 = 0;
      if ( *(_WORD *)(v5 + 4) )
      {
        v25 = BugCheckParameter2[21];
        if ( (*(_BYTE *)(BugCheckParameter2[5] + 31) & 0x40) == 0 )
        {
          ThreadLock(BugCheckParameter2[21], (__int64)&v40);
          SmartObjStackRefBase<tagMENU>::Init(v42, v25);
          v42[2] = 0LL;
          v24 = xxxTA_AccelerateMenu(BugCheckParameter2, v42, v22, &v38);
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v42);
          ThreadUnlock1(v27, v26, v28);
        }
        v29 = BugCheckParameter2[5];
        if ( (*(_BYTE *)(v29 + 31) & 0x40) != 0 || !v24 )
        {
          SysDesktopMenu = BugCheckParameter2[20];
          if ( SysDesktopMenu || (*(_BYTE *)(v29 + 30) & 8) == 0 )
          {
            ThreadLock(BugCheckParameter2[20], (__int64)&v40);
          }
          else
          {
            v31 = (__int64 *)(BugCheckParameter2[3] + 56);
            SysDesktopMenu = *v31;
            if ( !*v31 )
            {
              SysDesktopMenu = xxxLoadSysDesktopMenu(v31, 16);
            }
            ThreadLock(SysDesktopMenu, (__int64)&v40);
            xxxSetSysMenu((struct tagWND *)BugCheckParameter2);
          }
          SmartObjStackRefBase<tagMENU>::Init(v43, SysDesktopMenu);
          v43[2] = 0LL;
          v24 = xxxTA_AccelerateMenu(BugCheckParameter2, v43, v22, &v38);
          v23 = v24 != 0;
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v43);
          ThreadUnlock1(v33, v32, v34);
        }
        v6 = 1;
      }
      v35 = *(_BYTE *)(BugCheckParameter2[5] + 31);
      if ( (v24 & 1) == 0
        && (!v24
         || ((v35 & 0x20) == 0 || v23) && !*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) && (v35 & 8) == 0) )
      {
        _InterlockedIncrement(&glSendMessage);
        v36 = v22;
        if ( !v23 )
        {
          v36 = v22 | 0x10000;
        }
        xxxSendTransformableMessageTimeout(
          BugCheckParameter2,
          v23 + 273,
          v36,
          (__int128 *)((unsigned __int64)v23 << 16),
          0,
          0,
          0LL,
          1,
          !v23);
        v18 = 0x80;
      }
      if ( v38 )
      {
        _InterlockedIncrement(&glSendMessage);
        xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x125u, v38, 0LL, 0, 0, 0LL, 1, 1);
        v38 = 0LL;
      }
      v17 = v37;
      v16 = a3;
    }
    v5 += 6LL;
    if ( v18 < 0 )
    {
      break;
    }
    v8 = v39;
  }
  while ( !v6 );
  return v6;
}
