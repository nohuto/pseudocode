/*
 * XREFs of NtUserEndPaint
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     InternalInvalidate3
 *     memset_0
 *     SetOrClrWF
 *     UserSetLastError
 *     zzzInternalShowCaret
 */

BOOL NtUserEndPaint(HWND WindowHandle, const PAINTSTRUCT *lpPaint)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  BOOL v9; // edi
  __int64 v10; // rax
  int v11; // ebx
  int v12; // r12d
  int v13; // r13d
  _DWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // r14d
  int v18; // r9d
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rax
  int v22; // ebx
  int v23; // r14d
  int v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int *v27; // rax
  int v28; // r12d
  int v29; // r9d
  int v30; // ecx
  int v31; // r13d
  __int64 v32; // rcx
  int v34; // r12d
  int v35; // r13d
  int v36; // ecx
  __int64 v37; // rbx
  __int64 v38; // rcx
  void *v39; // rax
  int v40; // r14d
  int v41; // r15d
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rcx
  void *v45; // rax
  __int128 v46; // [rsp+30h] [rbp-88h] BYREF
  __int64 v47; // [rsp+40h] [rbp-78h]
  _OWORD v48[4]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v49; // [rsp+90h] [rbp-28h]

  memset_0(v48, 0, 0x48uLL);
  v46 = 0LL;
  v47 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = (__int64 *)ValidateHwnd((__int64)WindowHandle);
  v9 = 0;
  if ( !v6 )
  {
    goto LABEL_16;
  }
  *(_QWORD *)&v46 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v46;
  *((_QWORD *)&v46 + 1) = v6;
  HMLockObject((__int64)v6);
  if ( (unsigned __int64)lpPaint >= MmUserProbeAddress )
  {
    lpPaint = (const PAINTSTRUCT *)MmUserProbeAddress;
  }
  v48[0] = *(_OWORD *)&lpPaint->hdc;
  v48[1] = *(_OWORD *)&lpPaint->rcPaint.top;
  v48[2] = *(_OWORD *)&lpPaint->fIncUpdate;
  v48[3] = *(_OWORD *)&lpPaint->rgbReserved[12];
  v49 = *(_QWORD *)&lpPaint->rgbReserved[28];
  ReleaseCacheDC(*(__int64 *)&v48[0], 1LL);
  if ( (*(_BYTE *)(v6[5] + 20) & 2) != 0 )
  {
    if ( ghrgnUpdateSave )
    {
      InternalInvalidate3(v6, ghrgnUpdateSave, (unsigned int)gRdwFlags);
      if ( !--gnUpdateSave )
      {
        GreDeleteObject(ghrgnUpdateSave);
        ghrgnUpdateSave = 0LL;
        gRdwFlags = 0;
      }
    }
    SetOrClrWF(0, (struct tagWND *)v6, 0x402u, 1);
  }
  v10 = v6[5];
  v11 = *(_DWORD *)(v10 + 28);
  v12 = *(_DWORD *)(v10 + 24);
  v13 = *(_DWORD *)(v10 + 232);
  *(_BYTE *)(v10 + 20) &= ~1u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v6) )
  {
    v14 = (_DWORD *)v6[5];
    v15 = v14[7];
    v16 = v14[6];
    v17 = v12 ^ v16;
    v18 = v14[58];
    v19 = v13 ^ v18;
    v20 = v11 ^ v15;
    if ( v11 != v15 || v17 || v19 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 0;
      if ( (v20 & 0xB1CF0000) != 0 )
      {
        v34 = -16;
        v35 = v15;
      }
      else if ( (v17 & 0x4E27A9) != 0 )
      {
        v34 = -20;
        v35 = v16;
      }
      else
      {
        if ( (v19 & 0x12C0) == 0 )
        {
LABEL_28:
          if ( v36 )
          {
            DirtyVisRgnTrackers((__int64)v6);
            v37 = *v6;
            v39 = (void *)ReferenceDwmApiPort(v38);
            DwmAsyncChildStyleChange(v39, v37, v34, v35);
          }
          if ( (v17 & 0x200A0381) != 0 || (v20 & 0xC40000) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v6, 1LL);
          }
          goto LABEL_9;
        }
        v34 = -268435456;
        v35 = v18;
      }
      v36 = 1;
      goto LABEL_28;
    }
  }
LABEL_9:
  v21 = v6[5];
  v22 = *(_DWORD *)(v21 + 28);
  v23 = *(_DWORD *)(v21 + 24);
  v24 = *(_DWORD *)(v21 + 232);
  *(_BYTE *)(v21 + 20) &= ~4u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v6) )
  {
    v27 = (unsigned int *)v6[5];
    v25 = v27[7];
    v26 = v27[6];
    v28 = v23 ^ v27[6];
    v29 = v27[58];
    v30 = v24 ^ v29;
    v31 = v22 ^ v27[7];
    if ( v31 || v28 || v30 )
    {
      v40 = 0;
      v41 = 0;
      v42 = 0;
      if ( (v31 & 0xB1CF0000) != 0 )
      {
        v40 = -16;
        v41 = v25;
      }
      else if ( (v28 & 0x4E27A9) != 0 )
      {
        v40 = -20;
        v41 = v26;
      }
      else
      {
        if ( (v30 & 0x12C0) == 0 )
        {
LABEL_39:
          if ( v42 )
          {
            DirtyVisRgnTrackers((__int64)v6);
            v43 = *v6;
            v45 = (void *)ReferenceDwmApiPort(v44);
            DwmAsyncChildStyleChange(v45, v43, v40, v41);
          }
          if ( (v31 & 0xC40000) != 0 || (v28 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)v6, 1LL);
          }
          goto LABEL_13;
        }
        v40 = -268435456;
        v41 = v29;
      }
      v42 = 1;
      goto LABEL_39;
    }
  }
LABEL_13:
  v32 = gptiCurrent;
  if ( v6 == *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 304LL) )
  {
    zzzInternalShowCaret();
  }
  v9 = 1;
  ThreadUnlock1(v32, v25, v26);
LABEL_16:
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return v9;
}
