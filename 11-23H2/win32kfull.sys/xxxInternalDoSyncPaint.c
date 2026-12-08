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
void __fastcall xxxInternalDoSyncPaint(HWND a1, unsigned int a2)
{
  unsigned int v2; // r12d
  HWND v4; // r9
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
  __int64 v23; // rdx
  int v24; // ebx
  unsigned __int64 NCUpdateRgn; // rax
  HRGN v26; // rbp
  __int64 v27; // r8
  __int64 v28; // r9
  struct tagBWL *v29; // rbx
  _QWORD *v30; // rsi
  __int64 v31; // rbp
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rdi
  _QWORD *v38; // rax
  PERESOURCE *v39; // rax
  __int64 *ThreadWin32Thread; // rax
  char *v41; // r14
  __int64 i; // rdi
  __int64 v43; // rsi
  __int64 *v44; // r15
  __int64 v45; // rdi
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  struct tagBWL *v50; // rdx
  struct tagBWL *v51; // rcx
  struct tagBWL *v52; // rcx
  __int128 v53; // [rsp+20h] [rbp-48h] BYREF
  __int64 v54; // [rsp+30h] [rbp-38h]

  v2 = a2;
  v4 = a1;
  if ( a1 )
  {
    while ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 27LL) & 2) == 0 )
    {
      v4 = (HWND)*((_QWORD *)v4 + 13);
      if ( !v4 )
      {
        goto LABEL_4;
      }
    }
    v19 = a1 + 10;
    goto LABEL_38;
  }
LABEL_4:
  v5 = *((_QWORD *)a1 + 5);
  v6 = *(_DWORD *)(v5 + 28);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = *(_DWORD *)(v5 + 232);
  *(_BYTE *)(v5 + 18) &= ~0x40u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v11 = (_DWORD *)*((_QWORD *)a1 + 5);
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
        v2 = a2;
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
          WindowMargins::CheckForChanges((struct tagWND *)a1, 1);
        }
        goto LABEL_19;
      }
      v18 = -268435456;
      v12 = v14;
    }
LABEL_15:
    DirtyVisRgnTrackers((__int64)a1);
    v20 = *(_QWORD *)a1;
    v22 = (void *)ReferenceDwmApiPort(v21);
    DwmAsyncChildStyleChange(v22, v20, v18, v12);
    goto LABEL_16;
  }
LABEL_20:
  v23 = *((_QWORD *)a1 + 5);
  v24 = (*(unsigned __int8 *)(v23 + 17) >> 2) & 2 | 1;
  v19 = a1 + 10;
  if ( (*(_BYTE *)(v23 + 17) & 2) == 0 )
  {
    v24 = (*(unsigned __int8 *)(v23 + 17) >> 2) & 2;
  }
  if ( v24 )
  {
    if ( (*(_BYTE *)(v23 + 31) & 0x10) != 0 )
    {
      if ( !*(_QWORD *)(v23 + 136) )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
        SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
        LOBYTE(v24) = v24 & 0xFE;
      }
      v19 = a1 + 10;
      if ( *((_QWORD *)a1 + 2) != gptiCurrent )
      {
        goto LABEL_38;
      }
      NCUpdateRgn = GetNCUpdateRgn((struct tagWND *)a1, 1LL, v9, v10);
      v26 = (HRGN)NCUpdateRgn;
      if ( (v24 & 2) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 8) != 0 )
      {
        xxxSendNCPaint((struct tagWND *)a1, NCUpdateRgn);
      }
      if ( (v24 & 1) != 0 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 8) != 0 )
        {
          DeleteMaybeSpecialRgn((__int64)v26);
          v26 = (HRGN)GetNCUpdateRgn((struct tagWND *)a1, 0LL, v27, v28);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 2) != 0 )
        {
          SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
          SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
          xxxSendEraseBkgnd(a1, 0LL, v26);
        }
      }
      DeleteMaybeSpecialRgn((__int64)v26);
    }
    else
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x108u, 1);
      SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
      SetOrClrWF(0, (struct tagWND *)a1, 0x680u, 1);
      SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
    }
    v19 = a1 + 10;
  }
LABEL_38:
  if ( (v2 & 0x20) != 0 || (v2 & 4) != 0 && (*(_BYTE *)(*(_QWORD *)v19 + 31LL) & 2) != 0 )
  {
    v29 = pbwlCache;
    v30 = (_QWORD *)*((_QWORD *)a1 + 14);
    v31 = 0LL;
    v54 = 0LL;
    v53 = 0LL;
    if ( pbwlCache )
    {
      pbwlCache = 0LL;
    }
    else
    {
      v32 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v29 = (struct tagBWL *)v32;
      if ( !v32 )
      {
        return;
      }
      *(_QWORD *)(v32 + 16) = v32 + 280;
    }
    *((_QWORD *)v29 + 3) = 0LL;
    for ( *((_QWORD *)v29 + 1) = (char *)v29 + 32; v30; v30 = (_QWORD *)v30[11] )
    {
      v33 = *((_QWORD *)v29 + 3);
      if ( !v33 || v33 == v30[2] )
      {
        **((_QWORD **)v29 + 1) = *v30;
        v34 = *((_QWORD *)v29 + 1) + 8LL;
        *((_QWORD *)v29 + 1) = v34;
        if ( v34 == *((_QWORD *)v29 + 2) )
        {
          v35 = v34 - (_QWORD)v29;
          v36 = UserReAllocPool((__int64)v29, (unsigned int)v35 + 8LL, (unsigned int)v35 + 72LL, 1819767637LL);
          if ( !v36 )
          {
            break;
          }
          v37 = v36 + v35;
          v29 = (struct tagBWL *)v36;
          *(_QWORD *)(v36 + 8) = v37;
          *(_QWORD *)(v36 + 16) = v37 + 64;
        }
      }
    }
    v38 = (_QWORD *)*((_QWORD *)v29 + 1);
    if ( (unsigned __int64)v38 >= *((_QWORD *)v29 + 2) )
    {
      goto LABEL_80;
    }
    *v38 = 1LL;
    v39 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( !ExIsResourceAcquiredSharedLite(*v39) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v31 = *ThreadWin32Thread;
    }
    v41 = (char *)v29 + 32;
    *((_QWORD *)v29 + 3) = v31;
    *((_QWORD *)v29 + 3) = gptiCurrent;
    *(_QWORD *)v29 = gpbwlList;
    gpbwlList = v29;
    for ( i = *((_QWORD *)v29 + 4); i != 1; v41 += 8 )
    {
      if ( i )
      {
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)i < *(_QWORD *)(gpsi + 8LL) )
        {
          v43 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)i;
          v44 = (__int64 *)HMPkheFromPhe(v43);
          LOWORD(i) = WORD1(i) & 0x7FFF;
          if ( ((WORD1(i) & 0x7FFF) == *(_WORD *)(v43 + 26)
             || (_WORD)i == 0x7FFF
             || !(_WORD)i && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v43 + 25) & 1) == 0
            && *(_BYTE *)(v43 + 24) == 1 )
          {
            v45 = *v44;
            if ( *v44 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v45 + 40) + 31LL) & 0x40) == 0 || gptiCurrent == *(_QWORD *)(v45 + 16) )
              {
                v46 = *v44;
                *(_QWORD *)&v53 = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = &v53;
                *((_QWORD *)&v53 + 1) = v45;
                HMLockObject(v46);
                xxxInternalDoSyncPaint(v45, v2);
                ThreadUnlock1(v48, v47, v49);
              }
            }
          }
        }
      }
      i = *((_QWORD *)v41 + 1);
    }
    if ( *(_QWORD *)v29 == 3LL )
    {
      goto LABEL_80;
    }
    v50 = (struct tagBWL *)gpbwlList;
    v51 = (struct tagBWL *)gpbwlList;
    if ( !gpbwlList )
    {
      return;
    }
    while ( v51 != v29 )
    {
      v50 = v51;
      v51 = *(struct tagBWL **)v51;
      if ( !v51 )
      {
        return;
      }
    }
    *(_QWORD *)v50 = *(_QWORD *)v29;
    v52 = pbwlCache;
    if ( !pbwlCache )
    {
      pbwlCache = v29;
      return;
    }
    if ( (__int64)((*((_QWORD *)v29 + 2) - (_QWORD)v29 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) <= (__int64)((*((_QWORD *)pbwlCache + 2) - (_QWORD)pbwlCache - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
LABEL_80:
      v52 = v29;
    }
    else
    {
      pbwlCache = v29;
    }
    Win32FreePool(v52);
  }
}
