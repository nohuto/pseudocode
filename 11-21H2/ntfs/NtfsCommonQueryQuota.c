/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C0247B20
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0249E3C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C024B3C8 (NtfsQueryQuotaUserSidList.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rdx
  SIZE_T v6; // rdi
  __int64 v7; // r14
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v15; // rcx
  char v16; // al
  _DWORD *v17; // rax
  _DWORD *PoolWithTag; // r12
  int v19; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  __int64 v22; // r9
  char v23; // [rsp+40h] [rbp-88h]
  char v24; // [rsp+41h] [rbp-87h]
  char v25; // [rsp+42h] [rbp-86h]
  unsigned int v26; // [rsp+44h] [rbp-84h]
  __int64 v27; // [rsp+48h] [rbp-80h] BYREF
  int v28[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v30; // [rsp+60h] [rbp-68h]
  _DWORD *P; // [rsp+68h] [rbp-60h] BYREF
  void *v32; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v34; // [rsp+80h] [rbp-48h]
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF

  *(_QWORD *)v28 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  Src = 0LL;
  v23 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(unsigned int *)(v4 + 8);
  LODWORD(v27) = *(_DWORD *)(v4 + 8);
  v7 = *(_QWORD *)(v4 + 24);
  v34 = v7;
  v8 = *(_DWORD *)(v4 + 32);
  v9 = NtfsDecodeFileObject((int)a1, v5, (__int64)v28, &Sid, (__int64)&v36, (__int64)&v35, 1);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && (_DWORD)v6 && (!v7 || v8) )
  {
    v11 = v35;
    if ( v35 )
    {
      if ( (*(_DWORD *)(v35 + 4) & 2) != 0 )
      {
        v12 = *(_QWORD *)v28;
        if ( !*(_QWORD *)(*(_QWORD *)v28 + 136LL) )
        {
          v13 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0x3E0092u);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, v10, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x3E0093u);
          return v13;
        }
        NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v28, 1);
        if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E00A4u);
          v26 = -1073741202;
LABEL_18:
          v12 = *(_QWORD *)v28;
LABEL_40:
          NtfsReleaseVcb(v15, v12);
          if ( v23 )
            ExFreePoolWithTag(Src, 0);
          v13 = v26;
          if ( NtfsStatusDebugFlags
            && v26 != 294
            && v26
            && v26 - 298 > 1
            && v26 < 0xFFFFFFED
            && v26 != -1073741608
            && v26 != -1073741802
            && v26 != -1073741807
            && v26 + 2147483643 > 1
            && v26 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v26, 0x3E014Au);
          }
          LOBYTE(v22) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v26, v22, (v26 & 0x80000000) == 0);
          return v13;
        }
        Sid = *(PSID *)(v4 + 16);
        v16 = *(_BYTE *)(v4 + 2);
        v24 = v16 & 1;
        v25 = v16 & 2;
        LOBYTE(v35) = (v16 & 2) != 0;
        LOBYTE(v36) = v16 & 4;
        v17 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v17;
        P = v17;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v32 = v17;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x5146744Eu);
          P = PoolWithTag;
          v23 = 1;
        }
        v30 = v6;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v6);
        if ( v34 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList((int)a1, v12, (__int64)&v27, v35);
          v26 = QuotaUserSidList;
        }
        else
        {
          if ( (_BYTE)v36 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E00F7u);
              v26 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v24 )
              OwnerId = *(_DWORD *)(v11 + 96);
          }
          LOBYTE(v19) = v35;
          QuotaUserSidList = NtfsFsQuotaQueryInfo((int)a1, v12, OwnerId, v19, &P, (__int64)&v27, v11);
          v26 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v25 )
            *P = 0;
        }
        if ( v23 && (unsigned int)v27 < (unsigned int)v6 )
          memmove(v32, Src, (unsigned int)(v6 - v27));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v27 > (unsigned int)v6 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v6 - v27);
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3E0088u);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E0089u);
  return 3221225485LL;
}
