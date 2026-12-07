/*
 * XREFs of ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     IsMessageOnlyWindow
 *     xxxActiveWindowTracking
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMouseActivate(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        const struct tagQMSG *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  __int64 v7; // r13
  __int64 v8; // rax
  int v9; // r12d
  int v10; // r15d
  unsigned int active; // edi
  int v12; // eax
  int v13; // ecx
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 TopLevelWindow; // rax
  unsigned __int64 *v17; // rsi
  _BYTE *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r8
  struct tagWND *v25; // rax
  bool v26; // zf
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  __int64 v31; // [rsp+60h] [rbp-58h] BYREF
  struct tagWND *v32; // [rsp+68h] [rbp-50h]
  __int64 v33; // [rsp+70h] [rbp-48h]
  unsigned int v34; // [rsp+C0h] [rbp+8h]
  __int64 v35; // [rsp+D0h] [rbp+18h]

  v5 = *(_QWORD *)((char *)a3 + 52);
  v7 = *((unsigned int *)a3 + 6);
  v35 = *((_QWORD *)a3 + 4);
  v8 = *((_QWORD *)a1 + 55);
  v9 = -__CFSHR__(*((_DWORD *)a3 + 25), 20);
  v10 = -__CFSHR__(*((_DWORD *)a3 + 25), 23);
  v33 = 0LL;
  if ( *(_QWORD *)(v8 + 112) )
  {
    return 0LL;
  }
  active = 0;
  if ( !v9 )
  {
    if ( (unsigned int)IsCompositionInputWindow(a2) )
    {
      LOBYTE(v12) = IsMessageOnlyWindow((__int64)a2);
      if ( v12 )
      {
        if ( (unsigned int)(v7 - 513) <= 0xA )
        {
          v13 = 1097;
          if ( _bittest(&v13, v7 - 513) )
          {
            CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(a2);
            if ( CompositionInputWindowUIOwner )
            {
              TopLevelWindow = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
              PostEventMessageEx(
                *(struct tagTHREADINFO **)(TopLevelWindow + 16),
                *(struct tagQ **)(*(_QWORD *)(TopLevelWindow + 16) + 440LL),
                6u,
                0LL,
                0,
                0LL,
                *(_QWORD *)TopLevelWindow,
                0LL);
            }
          }
        }
        return 0LL;
      }
    }
  }
  v17 = (unsigned __int64 *)a2;
  v31 = *((_QWORD *)a1 + 53);
  *((_QWORD *)a1 + 53) = &v31;
  v32 = a2;
  if ( a2 )
  {
    HMLockObject((__int64)a2);
  }
  v18 = (_BYTE *)*((_QWORD *)a2 + 5);
  v19 = 1LL;
  if ( (v18[21] & 2) != 0 )
  {
    v19 = (v18[24] & 4) == 0;
  }
  v34 = v19;
  if ( (_DWORD)v7 == 513 || (_DWORD)v7 == 516 || (_DWORD)v7 == 519 || (_DWORD)v7 == 523 )
  {
    if ( (v18[31] & 0xC0) == 0x40 )
    {
      do
      {
        v17 = (unsigned __int64 *)v17[13];
        if ( (_DWORD)v19 )
        {
          ThreadUnlock1(v18, v19, a3);
          v31 = *((_QWORD *)a1 + 53);
          *((_QWORD *)a1 + 53) = &v31;
          v32 = (struct tagWND *)v17;
          if ( v17 )
          {
            HMLockObject((__int64)v17);
          }
          v20 = v17[5];
          v21 = *(_DWORD *)(v20 + 104);
          v22 = *(_DWORD *)(v20 + 108);
          _InterlockedIncrement(&glSendMessage);
          xxxSendTransformableMessageTimeout(
            v17,
            0x210u,
            v35 | v7,
            (__int128 *)((unsigned __int16)(v5 - v21) | ((unsigned __int64)(unsigned __int16)(WORD2(v5) - v22) << 16)),
            0,
            0,
            0LL,
            1,
            0);
          v19 = v34;
        }
        LOBYTE(v18) = *(_BYTE *)(v17[5] + 31) & 0xC0;
      }
      while ( (_BYTE)v18 == 64 );
      active = 0;
    }
    if ( !(_DWORD)v19 )
    {
      ThreadUnlock1(v18, v19, a3);
      v31 = *((_QWORD *)a1 + 53);
      *((_QWORD *)a1 + 53) = &v31;
      v32 = (struct tagWND *)v17;
      HMLockObject((__int64)v17);
    }
  }
  v23 = *((_QWORD *)a1 + 55);
  v24 = 0LL;
  v25 = *(struct tagWND **)(v23 + 128);
  if ( v10 )
  {
    v26 = v25 == (struct tagWND *)v17;
  }
  else
  {
    v26 = v25 == a2;
  }
  LOBYTE(v24) = !v26;
  if ( !v9 && ((unsigned __int8)gpdwCPUserPreferencesMask & 1) != 0 && (_DWORD)v7 == 512 )
  {
    LOWORD(v27) = a4;
    active = xxxActiveWindowTracking(a2, 512LL, a4);
    goto LABEL_67;
  }
  if ( !(_DWORD)v24 && (*(_DWORD *)(v23 + 396) & 0x8000) == 0
    || v17 == (unsigned __int64 *)GetDesktopWindow((__int64)v17) )
  {
    v27 = a4;
    goto LABEL_61;
  }
  if ( (_DWORD)v7 != 513 && (_DWORD)v7 != 516 && (_DWORD)v7 != 519 && (_DWORD)v7 != 523 )
  {
    LOWORD(v27) = a4;
    goto LABEL_67;
  }
  v27 = a4;
  if ( v9 )
  {
    active = (v10 != 0) + 3;
  }
  else
  {
    if ( v10 )
    {
      active = 2;
LABEL_45:
      if ( (v17 != *(unsigned __int64 **)(v23 + 128) || (*(_DWORD *)(v23 + 396) & 0x8000) != 0)
        && !xxxActivateWindowWithOptions((const struct tagWND *)v17, 3, 49LL, *(_DWORD *)(v23 + 156) != 0)
        || (*(_BYTE *)(v17[5] + 31) & 8) != 0
        || active == 2 )
      {
LABEL_50:
        active = 1;
        goto LABEL_67;
      }
LABEL_61:
      active = 0;
      v28 = (unsigned int)gpdwCPUserPreferencesMask;
      if ( ((unsigned __int8)gpdwCPUserPreferencesMask & 1) != 0 )
      {
        if ( (unsigned int)CheckOnTop(a1, (struct tagWND *)v17, v7) )
        {
          if ( v27 == 1 )
          {
            v28 = *(unsigned int *)(v17[2] + 496);
            if ( (v28 & 8) != 0 )
            {
              active = (*(_BYTE *)(v17[5] + 24) & 8) == 0;
            }
          }
        }
      }
      goto LABEL_67;
    }
    if ( v17 )
    {
      v29 = *v17;
    }
    else
    {
      v29 = 0LL;
    }
    v30 = xxxSendMessage(
            (unsigned __int64 *)a2,
            0x21u,
            v29,
            (__int128 *)((unsigned __int16)a4 | ((unsigned __int16)v7 << 16)));
    v23 = *((_QWORD *)a1 + 55);
    active = v30;
  }
  if ( active <= 2 )
  {
    goto LABEL_45;
  }
  if ( active == 3 )
  {
    active = 0;
    goto LABEL_67;
  }
  if ( active == 4 )
  {
    goto LABEL_50;
  }
LABEL_67:
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 55) + 112LL) )
  {
    xxxSendMessage(
      (unsigned __int64 *)a2,
      0x20u,
      *(_QWORD *)a2,
      (__int128 *)((unsigned __int16)v27 | ((unsigned __int16)v7 << 16)));
  }
  ThreadUnlock1(v28, v23, v24);
  return active;
}
