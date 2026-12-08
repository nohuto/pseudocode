/*
 * XREFs of NtfsDiskSpaceUsageWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintByteSizeW
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsBootVolumeInfo
 *     NtfsFillVcbVolumeGuid
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsDiskSpaceUsageWorker(_QWORD *a1)
{
  __int64 v2; // rdi
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // r15d
  __int64 v14; // r13
  __int64 v15; // r12
  _BYTE v16[2]; // [rsp+102h] [rbp-1D6h] BYREF
  int v17; // [rsp+104h] [rbp-1D4h]
  int v18; // [rsp+108h] [rbp-1D0h]
  ULONG v19; // [rsp+10Ch] [rbp-1CCh]
  int v20; // [rsp+110h] [rbp-1C8h]
  int v21; // [rsp+114h] [rbp-1C4h]
  int v22; // [rsp+118h] [rbp-1C0h]
  __int64 v23; // [rsp+120h] [rbp-1B8h]
  PVOID P[2]; // [rsp+128h] [rbp-1B0h] BYREF
  __int64 v25; // [rsp+138h] [rbp-1A0h]
  _QWORD *v26; // [rsp+140h] [rbp-198h]
  __int128 v27; // [rsp+150h] [rbp-188h]
  __int128 v28; // [rsp+160h] [rbp-178h]
  __int128 v29; // [rsp+170h] [rbp-168h]
  __int128 v30; // [rsp+180h] [rbp-158h]
  __int128 v31; // [rsp+190h] [rbp-148h]
  __int64 v32; // [rsp+1A0h] [rbp-138h]
  __int64 v33; // [rsp+1A8h] [rbp-130h]
  wchar_t v34[20]; // [rsp+1B0h] [rbp-128h] BYREF
  wchar_t v35[20]; // [rsp+1D8h] [rbp-100h] BYREF
  wchar_t v36[20]; // [rsp+200h] [rbp-D8h] BYREF
  wchar_t v37[20]; // [rsp+228h] [rbp-B0h] BYREF
  wchar_t v38[20]; // [rsp+250h] [rbp-88h] BYREF
  wchar_t v39[20]; // [rsp+278h] [rbp-60h] BYREF

  v26 = a1;
  *(_OWORD *)P = 0LL;
  v16[0] = 0;
  v25 = a1[12];
  v2 = v25;
  v23 = 0LL;
  v19 = 0;
  v21 = 0;
  NtfsFillVcbVolumeGuid((__int64)a1);
  NtfsRepairGetVolumeId((__int64)a1, v25, 1, (UNICODE_STRING *)P, v16);
  NtfsAcquireSharedVcb((__int64)a1, v2, 1);
  v3 = 1;
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
  {
    v4 = *(_QWORD *)(v2 + 72);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, v4, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6456));
      v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100;
      v27 = *(_OWORD *)(v2 + 8368);
      v28 = *(_OWORD *)(v2 + 8384);
      v29 = *(_OWORD *)(v2 + 8400);
      v30 = *(_OWORD *)(v2 + 8416);
      v31 = *(_OWORD *)(v2 + 8432);
      v5 = *(_QWORD *)(v2 + 304);
      *(_QWORD *)(v2 + 8384) = v5;
      *(_QWORD *)(v2 + 8376) = v5;
      v6 = *(_QWORD *)(v2 + 328);
      *(_QWORD *)(v2 + 8400) = v6;
      *(_QWORD *)(v2 + 8392) = v6;
      v7 = *(_QWORD *)(v2 + 6448);
      *(_QWORD *)(v2 + 8416) = v7;
      *(_QWORD *)(v2 + 8408) = v7;
      v8 = v5 - (v6 >> 8) - v7 - v6;
      *(_QWORD *)(v2 + 8432) = v8;
      *(_QWORD *)(v2 + 8424) = v8;
      *(_DWORD *)(v2 + 8440) = *(_DWORD *)(v2 + 8248);
      v33 = *(_QWORD *)(v2 + 296);
      if ( *(_QWORD *)(v2 + 8224) )
      {
        v23 = *(unsigned int *)(v2 + 8240);
        v19 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 + 8216));
        v21 = *(_DWORD *)(v2 + 8216);
      }
      v20 = *(_DWORD *)(v2 + 4992);
      v18 = *(_DWORD *)(v2 + 4996);
      v17 = *(_DWORD *)(v2 + 5000);
      *(_QWORD *)(v2 + 4992) = 0LL;
      *(_DWORD *)(v2 + 5000) = 0;
      v32 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v9 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v2 + 8368)) & -(__int64)(*(_QWORD *)(v2 + 8368) != 0LL);
      v10 = v9 / 10000000;
      *(_QWORD *)(v2 + 8368) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v11 = v2 + (v9 / -10000000 != 0 ? 9232LL : 9040LL);
      *(_BYTE *)v11 = 1;
      if ( *(_QWORD *)(v2 + 8224) )
      {
        *(_DWORD *)(v11 + 144) = v19;
      }
      v12 = v20;
      *(_DWORD *)(v11 + 176) = v20;
      *(_DWORD *)(v11 + 180) = v18;
      *(_DWORD *)(v11 + 184) = v17;
      *(_BYTE *)v11 = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6456));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 176LL), 0);
      NtfsReleaseVcb((__int64)a1, v2);
      v3 = 0;
      v13 = *(_DWORD *)(v2 + 8440) - DWORD2(v31);
      DWORD2(v31) = v13;
      v14 = *((_QWORD *)&v30 + 1);
      if ( (_QWORD)v31 != *((_QWORD *)&v30 + 1) || v13 && *(_QWORD *)(v2 + 8224) || v12 | v18 | v17 || !v10 )
      {
        v15 = v33;
        IoPerfPrintByteSizeW(v33 << *(_BYTE *)(v2 + 488), v34);
        IoPerfPrintByteSizeW(*(_QWORD *)(v2 + 10760), v35);
        IoPerfPrintByteSizeW(v14 << *(_BYTE *)(v2 + 488), v38);
        IoPerfPrintByteSizeW((_QWORD)v31 << *(_BYTE *)(v2 + 488), v37);
        IoPerfPrintByteSizeW(((_QWORD)v31 - v14) << *(_BYTE *)(v2 + 488), v36);
        if ( v22 )
        {
          NtfsBootVolumeInfo(v15 << *(_BYTE *)(v2 + 488), v14 << *(_BYTE *)(v2 + 488));
        }
        if ( *(_QWORD *)(v2 + 8224) )
        {
          IoPerfPrintByteSizeW(v23 << *(_BYTE *)(v2 + 488), v39);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer(
              LOWORD(P[0]) >> 1,
              *(unsigned int *)(v2 + 356),
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
              v2 + 7872,
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
              v10,
              v38,
              v37,
              v36,
              v14,
              v31,
              SBYTE8(v27),
              v28,
              SBYTE8(v28),
              v29,
              SBYTE8(v29),
              v30,
              *(_QWORD *)(v2 + 10760),
              v35,
              v15 << *(_BYTE *)(v2 + 488),
              v34,
              *(_DWORD *)(v2 + 356),
              v23,
              v39,
              v19,
              v21,
              v13,
              v20,
              v18,
              v17);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned int *)(v2 + 356),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
            v2 + 7872,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
            v10,
            v38,
            v37,
            v36,
            v14,
            v31,
            SBYTE8(v27),
            v28,
            SBYTE8(v28),
            v29,
            SBYTE8(v29),
            v30,
            *(_QWORD *)(v2 + 10760),
            v35,
            v15 << *(_BYTE *)(v2 + 488),
            v34,
            *(_DWORD *)(v2 + 356),
            v20,
            v18,
            v17);
        }
      }
    }
  }
  if ( v3 )
  {
    NtfsReleaseVcb((__int64)a1, v2);
  }
  if ( v16[0] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
}
