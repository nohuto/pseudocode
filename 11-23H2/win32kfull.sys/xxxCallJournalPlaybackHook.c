/*
 * XREFs of xxxCallJournalPlaybackHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PhkFirstGlobalValid
 *     PtiKbdFromQ
 */

__int64 __fastcall xxxCallJournalPlaybackHook(struct tagQMSG *a1)
{
  __int64 v1; // r14
  __int64 v2; // r12
  __int64 v3; // rdi
  __int64 GlobalValid; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r15d
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // edx
  int v25; // r8d
  int v26; // ecx
  int v27; // edx
  unsigned int v28; // esi
  unsigned int v29; // r15d
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  _QWORD v37[3]; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v38[13]; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+188h] [rbp+88h] BYREF
  struct tagINPUT_MESSAGE_SOURCE v40; // [rsp+190h] [rbp+90h] BYREF

  v36 = 0LL;
  v1 = 0LL;
  v39 = 0;
  v2 = 0LL;
  v37[2] = 0LL;
  v40 = 0LL;
  v3 = 0LL;
  *(_OWORD *)v35 = 0LL;
  while ( 1 )
  {
    v35[3] = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    GlobalValid = PhkFirstGlobalValid(gptiCurrent, 1LL);
    v37[0] = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = v37;
    v37[1] = GlobalValid;
    if ( GlobalValid )
    {
      HMLockObject(GlobalValid);
    }
    v9 = xxxCallHook2((struct tagHOOK *)GlobalValid, 1LL, 0LL, (__int64)v35, &v39, 0);
    if ( v9 == -1 )
    {
LABEL_41:
      ThreadUnlock1(v7, v6, v8);
      return 0xFFFFFFFFLL;
    }
    memset_0(v38, 0, 0xA0uLL);
    v7 = v35[0];
    v6 = 128LL;
    v10 = v38[1];
    *(_OWORD *)a1 = v38[0];
    v11 = v38[2];
    *((_OWORD *)a1 + 1) = v10;
    v12 = v38[3];
    *((_OWORD *)a1 + 2) = v11;
    v13 = v38[4];
    *((_OWORD *)a1 + 3) = v12;
    v14 = v38[5];
    *((_OWORD *)a1 + 4) = v13;
    v15 = v38[6];
    *((_OWORD *)a1 + 5) = v14;
    v16 = v38[7];
    *((_OWORD *)a1 + 6) = v15;
    v17 = v38[8];
    *((_OWORD *)a1 + 7) = v16;
    v18 = v38[9];
    *((_OWORD *)a1 + 8) = v17;
    *((_OWORD *)a1 + 9) = v18;
    *((_DWORD *)a1 + 6) = v7;
    if ( v9 > 0 )
    {
      v19 = *(_DWORD *)(gptiCurrent + 496LL);
      if ( (v19 & 0x200000) == 0 )
      {
        ThreadUnlock1(v7, 128LL, v8);
        return (unsigned int)v9;
      }
      *(_DWORD *)(gptiCurrent + 496LL) = v19 & 0xFFDFFFFF;
      v7 = v35[0];
    }
    if ( (unsigned int)(v7 - 512) <= 0xE )
    {
      break;
    }
    if ( (unsigned int)(v7 - 256) <= 8 )
    {
      v24 = 0;
      if ( (((_DWORD)v7 - 257) & 0xFFFFFFFB) == 0 && (v24 = 0x8000, (_DWORD)v7 == 261) || (_DWORD)v7 == 260 )
      {
        v24 |= 0x2000u;
      }
      v25 = v24 | 0x100;
      if ( (v35[2] & 0x8000) == 0 )
      {
        v25 = v24;
      }
      v26 = v25 | 0x4000;
      if ( (*(_BYTE *)(((unsigned __int64)LOBYTE(v35[1]) >> 2) + *(_QWORD *)(gptiCurrent + 440LL) + 236) & (unsigned __int8)(1 << (2 * (v35[1] & 3)))) == 0 )
      {
        v26 = v25;
      }
      v2 = ((LOBYTE(v35[2]) | v26) << 16) | 1;
      if ( LOWORD(v35[1]) != 231 || LOBYTE(v35[2]) )
      {
        v27 = 255;
        if ( (!v39 || (*gpsi & 2) != 0) && (v35[0] & 2) != 0 )
        {
          v27 = 0xFFFF;
        }
        v1 = v27 & v35[1];
      }
      else
      {
        *(_WORD *)(gptiCurrent + 890LL) = HIWORD(v35[1]);
      }
      goto LABEL_37;
    }
    if ( (_DWORD)v7 == 35 )
    {
      if ( !v35[1] || (v3 = HMValidateHandleNoSecure(v35[1], 1)) == 0 )
      {
        v3 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
      }
      goto LABEL_37;
    }
    if ( !GlobalValid || !*(_QWORD *)(GlobalValid + 56) )
    {
      goto LABEL_41;
    }
    xxxCallHook(2LL, 0LL, 0LL, 1);
    ThreadUnlock1(v21, v20, v22);
  }
  v28 = v35[2];
  v29 = v35[1];
  v2 = LOWORD(v35[1]) | (LOWORD(v35[2]) << 16);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( __PAIR64__(v28, v29) != LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext) )
  {
    zzzInternalSetCursorPos(v29, v28, 1, 0);
  }
LABEL_37:
  SetHardwareInputSource((__int64)&v40);
  if ( v3 )
  {
    v31 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 288LL);
  }
  else
  {
    v31 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(gptiCurrent + 440LL)) + 432) + 280LL);
  }
  StoreQMessage(a1, (struct _EX_PUSH_LOCK **)v3, v35[0], v1, v2, 0, 0LL, 0, 0LL, 0, &v40, v31, 0LL, 0LL);
  ThreadUnlock1(v33, v32, v34);
  return 0LL;
}
