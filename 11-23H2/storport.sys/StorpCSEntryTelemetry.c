/*
 * XREFs of StorpCSEntryTelemetry
 * Callers:
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorpCSEntryTelemetry(__int64 a1)
{
  unsigned __int128 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r12
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *i; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r10d
  int v17; // r11d
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+31h] [rbp-CFh] BYREF
  char v20; // [rsp+32h] [rbp-CEh] BYREF
  char v21; // [rsp+33h] [rbp-CDh] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  int *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+140h] [rbp+40h] BYREF
  __int64 v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  int *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  __int64 *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]

  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    *(_QWORD *)(a1 + 5160) = 0LL;
    v2 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5152))
       * (unsigned __int128)0x346DC5D63886594BuLL;
    v3 = *(_QWORD *)(a1 + 4896);
    *(_QWORD *)(a1 + 5152) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v4 = *((_QWORD *)&v2 + 1) >> 11;
    *(_QWORD *)(a1 + 5168) = 0LL;
    *(_QWORD *)(a1 + 5176) = 0LL;
    *(_QWORD *)(a1 + 5184) = 0LL;
    *(_QWORD *)(a1 + 5192) = 0LL;
    *(_QWORD *)(a1 + 5200) = 0LL;
    *(_QWORD *)(a1 + 5208) = 0LL;
    *(_QWORD *)(a1 + 5216) = 0LL;
    *(_QWORD *)(a1 + 5224) = 0LL;
    *(_QWORD *)(a1 + 5232) = 0LL;
    *(_QWORD *)(a1 + 5240) = 0LL;
    *(_DWORD *)(a1 + 5248) = 0;
    *(_QWORD *)(a1 + 5256) = 0LL;
    *(_QWORD *)(a1 + 5264) = 0LL;
    *(_QWORD *)(a1 + 5272) = 0LL;
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 20) & 2) != 0 )
      {
        v6 = 0LL;
        if ( *(_DWORD *)(v3 + 16) )
        {
          v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        *(_QWORD *)(a1 + 5200) = v6;
      }
      else
      {
        v5 = (*(_BYTE *)(a1 + 109) & 0x40) == 0;
        *(_QWORD *)(a1 + 5176) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a1 + 5184) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( !v5 )
        {
          *(_QWORD *)(a1 + 5256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_QWORD *)(a1 + 5264) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
      if ( (unsigned int)dword_1C00930C8 > 5 && tlgKeywordOn(v3, 0x400000000000LL) )
      {
        v53 = 16LL;
        v52 = a1 + 5000;
        v22 = *(_DWORD *)(a1 + 56);
        v54 = &v22;
        v56 = &v25;
        v55 = 4LL;
        v25 = v4;
        v57 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_1C0087F2C, v8, v9, 5u, &v51);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      i[249] = 0LL;
      i[250] = 0LL;
      i[251] = 0LL;
      i[252] = 0LL;
      i[253] = 0LL;
      i[254] = 0LL;
      i[255] = 0LL;
      i[256] = 0LL;
      i[257] = 0LL;
      *((_DWORD *)i + 516) = 0;
      i[259] = 0LL;
      i[260] = 0LL;
      i[261] = 0LL;
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 7)) )
      {
        v11 = i[217];
        v12 = *(unsigned int *)(v11 + 32);
        if ( (v12 & 8) != 0 )
        {
          if ( *(_DWORD *)(v11 + 16) )
          {
            i[250] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        else
        {
          v5 = (*((_BYTE *)i + 395) & 2) == 0;
          i[249] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          i[252] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( !v5 )
          {
            i[259] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            i[260] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        if ( (unsigned int)dword_1C00930C8 > 5 )
        {
          if ( tlgKeywordOn(v12, 0x400000000000LL) )
          {
            v30 = 16LL;
            v29 = a1 + 5000;
            v32 = 16LL;
            v31 = i + 246;
            v22 = *(_DWORD *)(a1 + 56);
            v33 = &v22;
            v18 = *((_BYTE *)i + 40);
            v35 = &v18;
            v19 = *((_BYTE *)i + 41);
            v37 = &v19;
            v20 = *((_BYTE *)i + 42);
            v39 = &v20;
            v41 = &v23;
            v43 = &v24;
            v45 = &v21;
            v47 = &v26;
            LODWORD(v25) = *((_DWORD *)i + 514);
            v49 = &v25;
            v34 = 4LL;
            v36 = 1LL;
            v38 = 1LL;
            v40 = 1LL;
            v23 = v16;
            v42 = 4LL;
            v24 = v17;
            v44 = 4LL;
            v21 = v15;
            v46 = 1LL;
            v26 = v4;
            v48 = 8LL;
            v50 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(v13, (unsigned __int8 *)dword_1C00871E8, v14, v15, 0xDu, &v28);
          }
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[216]);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
