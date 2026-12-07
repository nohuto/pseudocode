/*
 * XREFs of xxxInternalDoSyncPaint
 * Callers:
 *     xxxDoSyncPaint
 *     xxxInternalDoSyncPaint
 *     xxxRealDefWindowProc
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     xxxInternalDoSyncPaint
 *     xxxSendEraseBkgnd
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxInternalDoSyncPaint(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  HWND v3; // rsi
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // ebx
  int v7; // r15d
  int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rax
  int v12; // r12d
  int v13; // ecx
  int v14; // edx
  int v15; // ebp
  int v16; // eax
  int v17; // r14d
  int v18; // r15d
  HWND v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  void *v22; // rax
  int v23; // ebx
  unsigned __int64 NCUpdateRgn; // rax
  HRGN v25; // rbp
  __int64 v26; // r8
  __int64 v27; // r9
  struct tagBWL *v28; // rbx
  _QWORD *v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rdi
  _QWORD *v37; // rax
  PERESOURCE *v38; // rax
  __int64 *ThreadWin32Thread; // rax
  char *v40; // r14
  __int64 i; // rdi
  __int64 v42; // rsi
  __int64 *v43; // r15
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  struct tagBWL *v49; // rdx
  struct tagBWL *v50; // rcx
  struct tagBWL *v51; // rcx
  __int128 v52; // [rsp+20h] [rbp-48h] BYREF
  __int64 v53; // [rsp+30h] [rbp-38h]
  unsigned int v54; // [rsp+78h] [rbp+10h]

  v54 = a2;
  v2 = a2;
  v3 = (HWND)a1;
  v4 = a1;
  if ( a1 )
  {
    while ( (*(_BYTE *)(*(_QWORD *)(v4 + 40) + 27LL) & 2) == 0 )
    {
      v4 = *(_QWORD *)(v4 + 104);
      if ( !v4 )
      {
        goto LABEL_4;
      }
    }
    v19 = (HWND)(a1 + 40);
    goto LABEL_38;
  }
LABEL_4:
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_DWORD *)(v5 + 28);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = *(_DWORD *)(v5 + 232);
  *(_BYTE *)(v5 + 18) &= ~0x40u;
  if ( (unsigned int)IsWindowDesktopComposed(a1) )
  {
    v11 = (_DWORD *)*((_QWORD *)v3 + 5);
    v12 = v11[7];
    v13 = v11[6];
    v14 = v11[58];
    v15 = v7 ^ v13;
    v16 = v8 ^ v14;
    v17 = v6 ^ v12;
    if ( v6 == v12 )
    {
      if ( v15 )
      {
        goto LABEL_11;
      }
      if ( !v16 )
      {
LABEL_19:
        v2 = v54;
        goto LABEL_20;
      }
    }
    if ( (v17 & 0xB1CF0000) != 0 )
    {
      v18 = -16;
      goto LABEL_15;
    }
LABEL_11:
    if ( (v15 & 0x4E27A9) != 0 )
    {
      v18 = -20;
      v12 = v13;
    }
    else
    {
      if ( (v16 & 0x12C0) == 0 )
      {
LABEL_16:
        if ( (v17 & 0xC40000) != 0 || (v15 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v3, 1LL);
        }
        goto LABEL_19;
      }
      v18 = -268435456;
      v12 = v14;
    }
LABEL_15:
    DirtyVisRgnTrackers((__int64)v3);
    v20 = *(_QWORD *)v3;
    v22 = (void *)ReferenceDwmApiPort(v21);
    DwmAsyncChildStyleChange(v22, v20, v18, v12);
    goto LABEL_16;
  }
LABEL_20:
  a2 = *((_QWORD *)v3 + 5);
  a1 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2;
  v23 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2 | 1;
  v19 = v3 + 10;
  if ( (*(_BYTE *)(a2 + 17) & 2) == 0 )
  {
    v23 = (*(unsigned __int8 *)(a2 + 17) >> 2) & 2;
  }
  if ( v23 )
  {
    if ( (*(_BYTE *)(a2 + 31) & 0x10) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 136) )
      {
        SetOrClrWF(0, (struct tagWND *)v3, 0x102u, 1);
        SetOrClrWF(0, (struct tagWND *)v3, 0x104u, 1);
        LOBYTE(v23) = v23 & 0xFE;
      }
      v19 = v3 + 10;
      if ( *((_QWORD *)v3 + 2) != gptiCurrent )
      {
        goto LABEL_38;
      }
      NCUpdateRgn = GetNCUpdateRgn((struct tagWND *)v3, 1LL, v9, v10);
      v25 = (HRGN)NCUpdateRgn;
      if ( (v23 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
      {
        xxxSendNCPaint((struct tagWND *)v3, NCUpdateRgn);
      }
      if ( (v23 & 1) != 0 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 8) != 0 )
        {
          DeleteMaybeSpecialRgn((__int64)v25);
          v25 = (HRGN)GetNCUpdateRgn((struct tagWND *)v3, 0LL, v26, v27);
        }
        if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 17LL) & 2) != 0 )
        {
          SetOrClrWF(0, (struct tagWND *)v3, 0x102u, 1);
          SetOrClrWF(0, (struct tagWND *)v3, 0x104u, 1);
          xxxSendEraseBkgnd(v3, 0LL, v25);
        }
      }
      DeleteMaybeSpecialRgn((__int64)v25);
    }
    else
    {
      SetOrClrWF(0, (struct tagWND *)v3, 0x108u, 1);
      SetOrClrWF(0, (struct tagWND *)v3, 0x102u, 1);
      SetOrClrWF(0, (struct tagWND *)v3, 0x680u, 1);
      SetOrClrWF(0, (struct tagWND *)v3, 0x104u, 1);
    }
    v19 = v3 + 10;
  }
LABEL_38:
  if ( (v2 & 0x20) != 0 || (v2 & 4) != 0 && (*(_BYTE *)(*(_QWORD *)v19 + 31LL) & 2) != 0 )
  {
    v28 = pbwlCache;
    v29 = (_QWORD *)*((_QWORD *)v3 + 14);
    v30 = 0LL;
    v53 = 0LL;
    v52 = 0LL;
    if ( pbwlCache )
    {
      pbwlCache = 0LL;
    }
    else
    {
      v31 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v28 = (struct tagBWL *)v31;
      if ( !v31 )
      {
        return;
      }
      *(_QWORD *)(v31 + 16) = v31 + 280;
    }
    *((_QWORD *)v28 + 3) = 0LL;
    for ( *((_QWORD *)v28 + 1) = (char *)v28 + 32; v29; v29 = (_QWORD *)v29[11] )
    {
      v32 = *((_QWORD *)v28 + 3);
      if ( !v32 || v32 == v29[2] )
      {
        a1 = *((_QWORD *)v28 + 1);
        *(_QWORD *)a1 = *v29;
        v33 = *((_QWORD *)v28 + 1) + 8LL;
        *((_QWORD *)v28 + 1) = v33;
        if ( v33 == *((_QWORD *)v28 + 2) )
        {
          v34 = v33 - (_QWORD)v28;
          v35 = UserReAllocPool((__int64)v28, (unsigned int)v34 + 8LL, (unsigned int)v34 + 72LL, 1819767637LL);
          if ( !v35 )
          {
            break;
          }
          v36 = v35 + v34;
          v28 = (struct tagBWL *)v35;
          *(_QWORD *)(v35 + 8) = v36;
          a1 = v36 + 64;
          *(_QWORD *)(v35 + 16) = v36 + 64;
        }
      }
    }
    v37 = (_QWORD *)*((_QWORD *)v28 + 1);
    if ( (unsigned __int64)v37 >= *((_QWORD *)v28 + 2) )
    {
      goto LABEL_80;
    }
    *v37 = 1LL;
    v38 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
    if ( !ExIsResourceAcquiredSharedLite(*v38) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v30 = *ThreadWin32Thread;
    }
    v40 = (char *)v28 + 32;
    *((_QWORD *)v28 + 3) = v30;
    *((_QWORD *)v28 + 3) = gptiCurrent;
    *(_QWORD *)v28 = gpbwlList;
    gpbwlList = v28;
    for ( i = *((_QWORD *)v28 + 4); i != 1; v40 += 8 )
    {
      if ( i )
      {
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)i < *(_QWORD *)(gpsi + 8LL) )
        {
          v42 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)i;
          v43 = (__int64 *)HMPkheFromPhe(v42);
          LOWORD(i) = WORD1(i) & 0x7FFF;
          if ( ((WORD1(i) & 0x7FFF) == *(_WORD *)(v42 + 26)
             || (_WORD)i == 0x7FFF
             || !(_WORD)i && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v42 + 25) & 1) == 0
            && *(_BYTE *)(v42 + 24) == 1 )
          {
            v44 = *v43;
            if ( *v43 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v44 + 40) + 31LL) & 0x40) == 0 || gptiCurrent == *(_QWORD *)(v44 + 16) )
              {
                v45 = *v43;
                *(_QWORD *)&v52 = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = &v52;
                *((_QWORD *)&v52 + 1) = v44;
                HMLockObject(v45);
                xxxInternalDoSyncPaint(v44, v2);
                ThreadUnlock1(v47, v46, v48);
              }
            }
          }
        }
      }
      i = *((_QWORD *)v40 + 1);
    }
    if ( *(_QWORD *)v28 == 3LL )
    {
      goto LABEL_80;
    }
    v49 = (struct tagBWL *)gpbwlList;
    v50 = (struct tagBWL *)gpbwlList;
    if ( !gpbwlList )
    {
      return;
    }
    while ( v50 != v28 )
    {
      v49 = v50;
      v50 = *(struct tagBWL **)v50;
      if ( !v50 )
      {
        return;
      }
    }
    *(_QWORD *)v49 = *(_QWORD *)v28;
    v51 = pbwlCache;
    if ( !pbwlCache )
    {
      pbwlCache = v28;
      return;
    }
    if ( (__int64)((*((_QWORD *)v28 + 2) - (_QWORD)v28 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) <= (__int64)((*((_QWORD *)pbwlCache + 2) - (_QWORD)pbwlCache - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
LABEL_80:
      v51 = v28;
    }
    else
    {
      pbwlCache = v28;
    }
    Win32FreePool(v51);
  }
}
