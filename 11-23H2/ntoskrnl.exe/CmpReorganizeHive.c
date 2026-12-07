/*
 * XREFs of CmpReorganizeHive
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpClearKeyAccessBits
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateEmptyHiveClone
 *     CmpDestroyHive
 *     CmpLockRegistry
 *     CmpLogReorganizeEvent
 *     CmpReleaseShutdownRundown
 *     CmpSwapHiveStorage
 *     CmpUnlockRegistry
 *     CmpUpdateReorganizeRegistryValues
 *     CmSiFreeMemory
 *     CmSiQuerySystemTime
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExIsSoftBoot
 *     HvMarkBaseBlockDirty
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpReorganizeHive(ULONG_PTR BugCheckParameter3, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rsi
  struct _PRIVILEGE_SET *v8; // r13
  int v9; // eax
  int EmptyHiveClone; // ebx
  LARGE_INTEGER *v12; // r9
  ULONG v13; // edx
  LARGE_INTEGER v14; // r8
  __int64 v15; // rbx
  __int64 *v16; // rax
  __int64 *v17; // r14
  unsigned __int16 v18; // cx
  ULONG_PTR v19; // rsi
  ULONG v20; // ebx
  struct _PRIVILEGE_SET *Pool; // rax
  int LowPart_low; // edx
  int LowPart_high; // r9d
  int v24; // r10d
  __int64 v25; // r14
  __int64 *v26; // rax
  __int64 *v27; // r13
  unsigned int v28; // r9d
  unsigned int v29; // r10d
  __int64 v30; // rsi
  __int64 *v31; // rax
  __int64 *v32; // r14
  unsigned int v33; // r12d
  unsigned int v34; // r14d
  __int64 v35; // rcx
  signed __int64 *v36; // rbx
  __int64 v37; // rsi
  __int64 *v38; // rax
  __int64 *v39; // r13
  ULONG_PTR v40; // [rsp+28h] [rbp-D8h]
  unsigned int v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+44h] [rbp-BCh] BYREF
  LARGE_INTEGER v43; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v44; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v45; // [rsp+54h] [rbp-ACh] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  __int128 v52; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v53[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int64 *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  __int64 *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  struct _EVENT_DATA_DESCRIPTOR v62; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  __int16 *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  __int16 *v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  unsigned int *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  LONG *p_HighPart; // [rsp+170h] [rbp+70h]
  int v74; // [rsp+178h] [rbp+78h]
  int v75; // [rsp+17Ch] [rbp+7Ch]
  char *v76; // [rsp+180h] [rbp+80h]
  __int64 v77; // [rsp+188h] [rbp+88h]
  LUID_AND_ATTRIBUTES *v78; // [rsp+190h] [rbp+90h]
  int v79; // [rsp+198h] [rbp+98h]
  int v80; // [rsp+19Ch] [rbp+9Ch]
  char *v81; // [rsp+1A0h] [rbp+A0h]
  __int64 v82; // [rsp+1A8h] [rbp+A8h]
  ULONG *p_Attributes; // [rsp+1B0h] [rbp+B0h]
  int v84; // [rsp+1B8h] [rbp+B8h]
  int v85; // [rsp+1BCh] [rbp+BCh]
  __int64 *v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]

  v3 = *(_QWORD *)(BugCheckParameter3 + 64);
  v48 = (__int64)a2;
  LODWORD(v47) = 0;
  v5 = a3;
  v43.QuadPart = 0LL;
  v6 = *(unsigned int *)(v3 + 144);
  BugCheckParameter3a = 0LL;
  v7 = a2;
  v8 = 0LL;
  v52 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    return 0;
  }
  v9 = *(_DWORD *)(BugCheckParameter3 + 160);
  if ( (v9 & 0x10) == 0 && !*(_QWORD *)(BugCheckParameter3 + 1544) )
  {
    return 0;
  }
  if ( (v9 & 0x8001) != 0 || !*(_DWORD *)(BugCheckParameter3 + 168) )
  {
    return 0;
  }
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v6, a2, a3) )
  {
    EmptyHiveClone = -1073741431;
LABEL_37:
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
    {
      v41 = EmptyHiveClone;
      v54 = &v41;
      v55 = 4LL;
      v56 = &v50;
      v50 = 0x1000000LL;
      v57 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, (unsigned __int8 *)byte_1400379E1, 0LL, 0LL, 4u, v53);
    }
    return (unsigned int)EmptyHiveClone;
  }
  if ( (v5 & 0x400000) != 0
    && ExIsSoftBoot()
    && (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) - 1LL) > 1 )
  {
    goto LABEL_12;
  }
  CmSiQuerySystemTime(&v43);
  v12 = *(LARGE_INTEGER **)(BugCheckParameter3 + 64);
  v13 = v43.LowPart & 0xFFFFFFFC;
  v43.LowPart &= 0xFFFFFFFC;
  v14 = v12[21];
  if ( v14.QuadPart <= (unsigned __int64)v43.QuadPart
    && v43.QuadPart - v14.QuadPart < 864000000000LL * (unsigned __int64)(unsigned int)CmpReorganizeDelayDays )
  {
    goto LABEL_12;
  }
  if ( !v7 )
  {
    v18 = 0;
    *((_QWORD *)&v52 + 1) = v12 + 6;
    do
    {
      if ( !*((_WORD *)&v12[6].LowPart + v18) )
      {
        break;
      }
      ++v18;
    }
    while ( v18 < 0x1Fu );
    v7 = (unsigned __int16 *)&v52;
    LOWORD(v52) = 2 * v18;
    v48 = (__int64)&v52;
  }
  if ( v14.QuadPart == 2 || v14.QuadPart != 1 && (*(_DWORD *)(BugCheckParameter3 + 4112) & 0x400) == 0 )
  {
    v43.LowPart = v13 | 2;
    CmpClearKeyAccessBits(BugCheckParameter3, v7);
    CmpLockRegistry();
    v15 = KeAbPreAcquire(BugCheckParameter3 + 72, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (signed __int64 *)(BugCheckParameter3 + 72),
        0,
        (__int64 *)v15,
        BugCheckParameter3 + 72);
    }
    if ( v15 )
    {
      *(_BYTE *)(v15 + 18) = 1;
    }
    v16 = (__int64 *)KeAbPreAcquire(BugCheckParameter3 + 80, 0LL);
    v17 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), v16, BugCheckParameter3 + 80);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 18) = 1;
    }
    HvMarkBaseBlockDirty(BugCheckParameter3);
    *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v43;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter3 + 80));
    }
    KeAbPostRelease(BugCheckParameter3 + 80);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(BugCheckParameter3 + 72));
    }
    KeAbPostRelease(BugCheckParameter3 + 72);
    CmpUnlockRegistry();
    goto LABEL_12;
  }
  if ( v12[4].HighPart == -1 )
  {
LABEL_12:
    EmptyHiveClone = 0;
    goto LABEL_13;
  }
  v43.LowPart = v13 | 1;
  EmptyHiveClone = CmpCreateEmptyHiveClone((__int64 *)&BugCheckParameter3a, BugCheckParameter3);
  if ( EmptyHiveClone < 0 )
  {
    goto LABEL_110;
  }
  v19 = BugCheckParameter3a;
  EmptyHiveClone = CmpCopyKeyPartial(
                     BugCheckParameter3,
                     *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
                     BugCheckParameter3a,
                     0xFFFFFFFF,
                     6,
                     v40,
                     0,
                     (unsigned int *)&v47);
  if ( EmptyHiveClone >= 0 )
  {
    v20 = v47;
    *(_DWORD *)(*(_QWORD *)(v19 + 64) + 36LL) = v47;
    HvMarkBaseBlockDirty(v19);
    EmptyHiveClone = CmpCopySyncTree(
                       BugCheckParameter3,
                       *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
                       v19,
                       v20,
                       66,
                       0);
    if ( EmptyHiveClone >= 0 )
    {
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
      v49 = (__int64)Pool;
      v8 = Pool;
      if ( !Pool )
      {
        EmptyHiveClone = -1073741670;
        goto LABEL_111;
      }
      EmptyHiveClone = CmCheckRegistry(v19, 2031616, (__int64)Pool);
      if ( EmptyHiveClone >= 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) & 4) == 0
          && *(_DWORD *)(BugCheckParameter3 + 4764) != *(_DWORD *)(v19 + 4764) )
        {
          if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
          {
            v41 = v28;
            v54 = &v41;
            v55 = 4LL;
            v56 = (__int64 *)&v42;
            v42 = v29;
            v58 = &v49;
            v57 = 4LL;
            v49 = 0x1000000LL;
            v59 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C04390,
              (unsigned __int8 *)byte_140037979,
              0LL,
              0LL,
              5u,
              v53);
          }
          CmpLockRegistry();
          v30 = KeAbPreAcquire(BugCheckParameter3 + 72, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(
              (signed __int64 *)(BugCheckParameter3 + 72),
              0,
              (__int64 *)v30,
              BugCheckParameter3 + 72);
          }
          if ( v30 )
          {
            *(_BYTE *)(v30 + 18) = 1;
          }
          v31 = (__int64 *)KeAbPreAcquire(BugCheckParameter3 + 80, 0LL);
          v32 = v31;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), v31, BugCheckParameter3 + 80);
          }
          if ( v32 )
          {
            *((_BYTE *)v32 + 18) = 1;
          }
          HvMarkBaseBlockDirty(BugCheckParameter3);
          *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v43;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter3 + 80));
          }
          KeAbPostRelease(BugCheckParameter3 + 80);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(BugCheckParameter3 + 72));
          }
          KeAbPostRelease(BugCheckParameter3 + 72);
          CmpUnlockRegistry();
          EmptyHiveClone = -1073741492;
          goto LABEL_110;
        }
        *(_QWORD *)(v19 + 56) = 0LL;
        v33 = *(_DWORD *)(v19 + 280);
        v34 = *(_DWORD *)(BugCheckParameter3 + 280);
        CmpSwapHiveStorage(BugCheckParameter3, v19);
        if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
        {
          v35 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL);
          v54 = (unsigned int *)&v51;
          v56 = (__int64 *)&v41;
          v58 = (__int64 *)&v42;
          v60 = &v50;
          v51 = v35;
          v55 = 8LL;
          v41 = v34;
          v57 = 4LL;
          v42 = v33;
          v59 = 4LL;
          v50 = 0x1000000LL;
          v61 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)byte_140037923,
            0LL,
            0LL,
            6u,
            v53);
        }
        CmpLockRegistry();
        v36 = (signed __int64 *)(BugCheckParameter3 + 72);
        v37 = KeAbPreAcquire(BugCheckParameter3 + 72, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(
            (signed __int64 *)(BugCheckParameter3 + 72),
            0,
            (__int64 *)v37,
            BugCheckParameter3 + 72);
        }
        if ( v37 )
        {
          *(_BYTE *)(v37 + 18) = 1;
        }
        v38 = (__int64 *)KeAbPreAcquire(BugCheckParameter3 + 80, 0LL);
        v39 = v38;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), v38, BugCheckParameter3 + 80);
        }
        if ( v39 )
        {
          *((_BYTE *)v39 + 18) = 1;
        }
        HvMarkBaseBlockDirty(BugCheckParameter3);
        *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v43;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter3 + 80));
        }
        KeAbPostRelease(BugCheckParameter3 + 80);
        if ( _InterlockedCompareExchange64(v36, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v36);
        }
        KeAbPostRelease((ULONG_PTR)v36);
        CmpUnlockRegistry();
        CmpLogReorganizeEvent((unsigned __int16 *)v48, v34, v33);
        if ( v33 < v34 )
        {
          if ( CmpFirstReorganize )
          {
            CmpReorganizeLastRun = v43;
            CmpReorganizeTotalBytesSaved = 0LL;
            CmpFirstReorganize = 0;
          }
          CmpReorganizeTotalBytesSaved += v34 - v33;
          CmpUpdateReorganizeRegistryValues();
        }
        EmptyHiveClone = 0;
      }
      else
      {
        if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
        {
          v41 = EmptyHiveClone;
          v63 = &v41;
          v65 = &v44;
          LowPart_low = LOWORD(v8->Privilege[0].Luid.LowPart);
          LowPart_high = HIWORD(v8->Privilege[0].Luid.LowPart);
          Privilege = v8->Privilege;
          v67 = &v45;
          p_HighPart = &v8->Privilege[0].Luid.HighPart;
          v24 = BYTE2(v8[19].Privilege[0].Luid.HighPart);
          v74 = 12 * LowPart_low;
          v78 = v8[5].Privilege;
          v79 = 12 * LowPart_high;
          p_Attributes = &v8[19].Privilege[0].Attributes;
          v86 = &v48;
          LOWORD(v42) = v24;
          v44 = LowPart_low;
          v45 = LowPart_high;
          v76 = (char *)&v8->Privilege[0].Luid + 2;
          v81 = (char *)&v8[19].Privilege[0].Luid.HighPart + 2;
          v64 = 4LL;
          v66 = 2LL;
          v68 = 2LL;
          v69 = &v42;
          v70 = 2LL;
          v72 = 2LL;
          v75 = 0;
          v77 = 2LL;
          v80 = 0;
          v82 = 2LL;
          v84 = 8 * v24;
          v85 = 0;
          v48 = 0x1000000LL;
          v87 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)&word_1400377B6,
            0LL,
            0LL,
            0xDu,
            &v62);
        }
        if ( EmptyHiveClone != -1073741492 && EmptyHiveClone != -2147483606 )
        {
          goto LABEL_111;
        }
        CmpLockRegistry();
        v25 = KeAbPreAcquire(BugCheckParameter3 + 72, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(
            (signed __int64 *)(BugCheckParameter3 + 72),
            0,
            (__int64 *)v25,
            BugCheckParameter3 + 72);
        }
        if ( v25 )
        {
          *(_BYTE *)(v25 + 18) = 1;
        }
        v26 = (__int64 *)KeAbPreAcquire(BugCheckParameter3 + 80, 0LL);
        v27 = v26;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), v26, BugCheckParameter3 + 80);
        }
        if ( v27 )
        {
          *((_BYTE *)v27 + 18) = 1;
        }
        HvMarkBaseBlockDirty(BugCheckParameter3);
        *(LARGE_INTEGER *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v43;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter3 + 80));
        }
        KeAbPostRelease(BugCheckParameter3 + 80);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(BugCheckParameter3 + 72));
        }
        KeAbPostRelease(BugCheckParameter3 + 72);
        CmpUnlockRegistry();
      }
      v8 = (struct _PRIVILEGE_SET *)v49;
LABEL_110:
      v19 = BugCheckParameter3a;
    }
  }
LABEL_111:
  if ( v19 )
  {
    CmpDestroyHive((volatile signed __int32 *)v19);
  }
LABEL_13:
  CmpReleaseShutdownRundown();
  if ( v8 )
  {
    CmSiFreeMemory(v8);
  }
  if ( EmptyHiveClone < 0 )
  {
    goto LABEL_37;
  }
  return (unsigned int)EmptyHiveClone;
}
