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
void __fastcall xxxImeWindowPosChanged(struct tagSMWP *a1, __int64 a2)
{
  __int64 *v3; // r14
  PERESOURCE *v4; // rax
  __int64 v5; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rsi
  struct tagBWL *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdi
  _QWORD *v21; // rax
  PERESOURCE *v22; // rax
  __int64 v23; // rdi
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rax
  _QWORD *v28; // r15
  __int64 v29; // r8
  ULONG64 *v30; // rdx
  ULONG64 v31; // rdx
  __int64 *v32; // rdi
  __int64 v33; // rsi
  __int64 **v34; // r14
  __int16 v35; // bx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  int v40; // ebx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 *v45; // [rsp+20h] [rbp-98h]
  __int64 v46; // [rsp+28h] [rbp-90h]
  struct tagBWL *v47; // [rsp+40h] [rbp-78h]
  __int128 v48; // [rsp+48h] [rbp-70h] BYREF
  __int64 v49; // [rsp+58h] [rbp-60h]
  __int128 v50; // [rsp+60h] [rbp-58h] BYREF
  __int64 v51; // [rsp+70h] [rbp-48h]
  __int64 *v52; // [rsp+D0h] [rbp+18h]

  v3 = 0LL;
  v52 = 0LL;
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v5 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v5 = *ThreadWin32Thread;
  }
  if ( v5 )
  {
    v9 = *(_QWORD *)(v5 + 472);
    if ( v9 )
    {
      v3 = *(__int64 **)(v9 + 24);
      v52 = v3;
    }
  }
  if ( v3 )
  {
    v10 = (_QWORD *)v3[14];
    v11 = pbwlCache;
    if ( pbwlCache )
    {
      pbwlCache = 0LL;
    }
    else
    {
      v12 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v11 = (struct tagBWL *)v12;
      if ( !v12 )
      {
        return;
      }
      *(_QWORD *)(v12 + 16) = v12 + 280;
    }
    *((_QWORD *)v11 + 1) = (char *)v11 + 32;
    for ( *((_QWORD *)v11 + 3) = gptiCurrent; v10; v10 = (_QWORD *)v10[11] )
    {
      v13 = *((_QWORD *)v11 + 3);
      if ( v13 )
      {
        v14 = v13 == v10[2];
        v15 = 0;
        if ( !v14 )
        {
          goto LABEL_22;
        }
      }
      v15 = 1;
LABEL_22:
      if ( v15 )
      {
        v8 = (_QWORD *)*((_QWORD *)v11 + 1);
        *v8 = *v10;
        v16 = *((_QWORD *)v11 + 1) + 8LL;
        *((_QWORD *)v11 + 1) = v16;
        if ( v16 == *((_QWORD *)v11 + 2) )
        {
          v17 = v16 - (_QWORD)v11;
          v18 = UserReAllocPool((__int64)v11, (unsigned int)v17 + 8LL, (unsigned int)v17 + 72LL, 1819767637LL);
          v8 = (_QWORD *)v18;
          if ( v18 )
          {
            v20 = v18 + v17;
            *(_QWORD *)(v18 + 8) = v20;
            *(_QWORD *)(v18 + 16) = v20 + 64;
            v11 = (struct tagBWL *)v18;
            v19 = 1;
          }
          else
          {
            v19 = 0;
          }
          if ( !v19 )
          {
            break;
          }
        }
      }
    }
    v21 = (_QWORD *)*((_QWORD *)v11 + 1);
    if ( (unsigned __int64)v21 < *((_QWORD *)v11 + 2) )
    {
      *v21 = 1LL;
      v22 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v8, v7);
      if ( !ExIsResourceAcquiredSharedLite(*v22) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v23 = 0LL;
      v24 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v24 )
      {
        v23 = *v24;
      }
      *((_QWORD *)v11 + 3) = v23;
      *((_QWORD *)v11 + 3) = gptiCurrent;
      *(_QWORD *)v11 = gpbwlList;
      gpbwlList = v11;
      v47 = v11;
      v25 = (__int64 *)((char *)v11 + 32);
      v26 = gptiCurrent;
      while ( 1 )
      {
        v45 = v25;
        if ( *v25 == 1 )
        {
          break;
        }
        v27 = ValidateHwnd(*v25);
        v28 = (_QWORD *)v27;
        if ( (*(_DWORD *)(v26 + 496) & 1) != 0 )
        {
          break;
        }
        if ( !v27 || *(_QWORD *)(v27 + 16) != v26 )
        {
          goto LABEL_72;
        }
        if ( (*(_WORD *)(*(_QWORD *)(v27 + 40) + 42LL) & 0x1000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 892);
        }
        v29 = v28[5];
        if ( (*(_WORD *)(v29 + 42) & 0x1000) != 0 || **(_WORD **)(v28[17] + 8LL) != *(_WORD *)(gpsi + 898LL) )
        {
          v30 = 0LL;
        }
        else
        {
          v30 = *(_DWORD *)(v29 + 248) ? (ULONG64 *)v28[35] : *(ULONG64 **)(v29 + 296);
        }
        v48 = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        if ( !v30 )
        {
          goto LABEL_72;
        }
        v31 = *v30;
        if ( v31 >= MmUserProbeAddress )
        {
          v31 = MmUserProbeAddress;
        }
        v46 = *(_QWORD *)(v31 + 16);
        v32 = 0LL;
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)v46 < *(_QWORD *)(gpsi + 8LL) )
        {
          v33 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v46;
          v34 = (__int64 **)HMPkheFromPhe(v33);
          v35 = WORD1(v46) & 0x7FFF;
          if ( ((WORD1(v46) & 0x7FFF) == *(_WORD *)(v33 + 26)
             || v35 == 0x7FFF
             || !v35 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v33 + 25) & 1) == 0 )
          {
            v14 = *(_BYTE *)(v33 + 24) == 1;
            v26 = gptiCurrent;
            if ( v14 )
            {
              v32 = *v34;
            }
          }
          else
          {
            v26 = gptiCurrent;
          }
          v3 = v52;
        }
        if ( v32 )
        {
          *(_QWORD *)&v48 = *(_QWORD *)(v26 + 424);
          *(_QWORD *)(v26 + 424) = &v48;
          *((_QWORD *)&v48 + 1) = v28;
          HMLockObject((__int64)v28);
          ThreadLockAlways((__int64)v32, (__int64)&v50);
          do
          {
            if ( v32 == v3 )
            {
              break;
            }
            v37 = *v32;
            v39 = *((_QWORD *)a1 + 5);
            v40 = *((_DWORD *)a1 + 7) - 1;
            if ( v40 >= 0 )
            {
              while ( v37 != *(_QWORD *)v39 )
              {
                v39 += 168LL;
                if ( --v40 < 0 )
                {
                  goto LABEL_65;
                }
              }
              v37 = (unsigned int)~*(_DWORD *)(v39 + 32);
              if ( (~*(_BYTE *)(v39 + 32) & 3) != 0 )
              {
                xxxSendMessage(v28, 647LL, 6LL);
              }
            }
LABEL_65:
            if ( v40 >= 0 )
            {
              break;
            }
            v32 = (__int64 *)v32[13];
            v41 = *((_QWORD *)&v50 + 1);
            *((_QWORD *)&v50 + 1) = v32;
            if ( v32 )
            {
              HMLockObject((__int64)v32);
            }
            if ( v41 )
            {
              HMUnlockObject(v41);
            }
          }
          while ( v32 );
          ThreadUnlock1(v37, v36, v38);
          ThreadUnlock1(v43, v42, v44);
          v25 = v45 + 1;
        }
        else
        {
LABEL_72:
          v25 = v45 + 1;
        }
      }
      FreeHwndList(v47);
    }
    else
    {
      Win32FreePool(v11);
    }
  }
}
