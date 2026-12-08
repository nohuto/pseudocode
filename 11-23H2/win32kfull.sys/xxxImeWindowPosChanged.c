/*
 * XREFs of ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     FreeHwndList
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendMessage
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxImeWindowPosChanged(struct tagSMWP *a1)
{
  __int64 *v2; // r14
  PERESOURCE *v3; // rax
  __int64 v4; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v6; // rax
  _QWORD *v7; // rsi
  struct tagBWL *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  _QWORD *v18; // rax
  PERESOURCE *v19; // rax
  __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rax
  _QWORD *v25; // r15
  __int64 v26; // r8
  ULONG64 *v27; // rdx
  ULONG64 v28; // rdx
  __int64 *v29; // rdi
  __int64 v30; // rsi
  __int64 **v31; // r14
  __int16 v32; // bx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // [rsp+20h] [rbp-98h]
  __int64 v43; // [rsp+28h] [rbp-90h]
  struct tagBWL *v44; // [rsp+40h] [rbp-78h]
  __int128 v45; // [rsp+48h] [rbp-70h] BYREF
  __int64 v46; // [rsp+58h] [rbp-60h]
  __int128 v47; // [rsp+60h] [rbp-58h] BYREF
  __int64 v48; // [rsp+70h] [rbp-48h]
  __int64 *v49; // [rsp+D0h] [rbp+18h]

  v2 = 0LL;
  v49 = 0LL;
  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 472);
    if ( v6 )
    {
      v2 = *(__int64 **)(v6 + 24);
      v49 = v2;
    }
  }
  if ( v2 )
  {
    v7 = (_QWORD *)v2[14];
    v8 = pbwlCache;
    if ( pbwlCache )
    {
      pbwlCache = 0LL;
    }
    else
    {
      v9 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v8 = (struct tagBWL *)v9;
      if ( !v9 )
      {
        return;
      }
      *(_QWORD *)(v9 + 16) = v9 + 280;
    }
    *((_QWORD *)v8 + 1) = (char *)v8 + 32;
    for ( *((_QWORD *)v8 + 3) = gptiCurrent; v7; v7 = (_QWORD *)v7[11] )
    {
      v10 = *((_QWORD *)v8 + 3);
      if ( v10 )
      {
        v11 = v10 == v7[2];
        v12 = 0;
        if ( !v11 )
        {
          goto LABEL_22;
        }
      }
      v12 = 1;
LABEL_22:
      if ( v12 )
      {
        **((_QWORD **)v8 + 1) = *v7;
        v13 = *((_QWORD *)v8 + 1) + 8LL;
        *((_QWORD *)v8 + 1) = v13;
        if ( v13 == *((_QWORD *)v8 + 2) )
        {
          v14 = v13 - (_QWORD)v8;
          v15 = UserReAllocPool((__int64)v8, (unsigned int)v14 + 8LL, (unsigned int)v14 + 72LL, 1819767637LL);
          if ( v15 )
          {
            v17 = v15 + v14;
            *(_QWORD *)(v15 + 8) = v17;
            *(_QWORD *)(v15 + 16) = v17 + 64;
            v8 = (struct tagBWL *)v15;
            v16 = 1;
          }
          else
          {
            v16 = 0;
          }
          if ( !v16 )
          {
            break;
          }
        }
      }
    }
    v18 = (_QWORD *)*((_QWORD *)v8 + 1);
    if ( (unsigned __int64)v18 < *((_QWORD *)v8 + 2) )
    {
      *v18 = 1LL;
      v19 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v19) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v20 = 0LL;
      v21 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v21 )
      {
        v20 = *v21;
      }
      *((_QWORD *)v8 + 3) = v20;
      *((_QWORD *)v8 + 3) = gptiCurrent;
      *(_QWORD *)v8 = gpbwlList;
      gpbwlList = v8;
      v44 = v8;
      v22 = (__int64 *)((char *)v8 + 32);
      v23 = gptiCurrent;
      while ( 1 )
      {
        v42 = v22;
        if ( *v22 == 1 )
        {
          break;
        }
        v24 = ValidateHwnd(*v22);
        v25 = (_QWORD *)v24;
        if ( (*(_DWORD *)(v23 + 496) & 1) != 0 )
        {
          break;
        }
        if ( !v24 || *(_QWORD *)(v24 + 16) != v23 )
        {
          goto LABEL_72;
        }
        if ( (*(_WORD *)(*(_QWORD *)(v24 + 40) + 42LL) & 0x1000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 892);
        }
        v26 = v25[5];
        if ( (*(_WORD *)(v26 + 42) & 0x1000) != 0 || **(_WORD **)(v25[17] + 8LL) != *(_WORD *)(gpsi + 898LL) )
        {
          v27 = 0LL;
        }
        else
        {
          v27 = *(_DWORD *)(v26 + 248) ? (ULONG64 *)v25[35] : *(ULONG64 **)(v26 + 296);
        }
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        v48 = 0LL;
        if ( !v27 )
        {
          goto LABEL_72;
        }
        v28 = *v27;
        if ( v28 >= MmUserProbeAddress )
        {
          v28 = MmUserProbeAddress;
        }
        v43 = *(_QWORD *)(v28 + 16);
        v29 = 0LL;
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)v43 < *(_QWORD *)(gpsi + 8LL) )
        {
          v30 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v43;
          v31 = (__int64 **)HMPkheFromPhe(v30);
          v32 = WORD1(v43) & 0x7FFF;
          if ( ((WORD1(v43) & 0x7FFF) == *(_WORD *)(v30 + 26)
             || v32 == 0x7FFF
             || !v32 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v30 + 25) & 1) == 0 )
          {
            v11 = *(_BYTE *)(v30 + 24) == 1;
            v23 = gptiCurrent;
            if ( v11 )
            {
              v29 = *v31;
            }
          }
          else
          {
            v23 = gptiCurrent;
          }
          v2 = v49;
        }
        if ( v29 )
        {
          *(_QWORD *)&v45 = *(_QWORD *)(v23 + 424);
          *(_QWORD *)(v23 + 424) = &v45;
          *((_QWORD *)&v45 + 1) = v25;
          HMLockObject((__int64)v25);
          ThreadLockAlways((__int64)v29, (__int64)&v47);
          do
          {
            if ( v29 == v2 )
            {
              break;
            }
            v34 = *v29;
            v36 = *((_QWORD *)a1 + 5);
            v37 = *((_DWORD *)a1 + 7) - 1;
            if ( v37 >= 0 )
            {
              while ( v34 != *(_QWORD *)v36 )
              {
                v36 += 168LL;
                if ( --v37 < 0 )
                {
                  goto LABEL_65;
                }
              }
              v34 = (unsigned int)~*(_DWORD *)(v36 + 32);
              if ( (~*(_BYTE *)(v36 + 32) & 3) != 0 )
              {
                xxxSendMessage(v25, 647LL, 6LL);
              }
            }
LABEL_65:
            if ( v37 >= 0 )
            {
              break;
            }
            v29 = (__int64 *)v29[13];
            v38 = *((_QWORD *)&v47 + 1);
            *((_QWORD *)&v47 + 1) = v29;
            if ( v29 )
            {
              HMLockObject((__int64)v29);
            }
            if ( v38 )
            {
              HMUnlockObject(v38);
            }
          }
          while ( v29 );
          ThreadUnlock1(v34, v33, v35);
          ThreadUnlock1(v40, v39, v41);
          v22 = v42 + 1;
        }
        else
        {
LABEL_72:
          v22 = v42 + 1;
        }
      }
      FreeHwndList(v44);
    }
    else
    {
      Win32FreePool(v8);
    }
  }
}
