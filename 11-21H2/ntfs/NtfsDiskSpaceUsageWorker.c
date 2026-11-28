/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C019B6E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     FsLibPrintByteSize @ 0x1C0033708 (FsLibPrintByteSize.c)
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer @ 0x1C0033FAC (McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer @ 0x1C00678A4 (McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // r15d
  int v13; // r12d
  int v14; // r13d
  __int64 v15; // rcx
  int v16; // esi
  _BYTE v17[2]; // [rsp+102h] [rbp-1C6h] BYREF
  ULONG v18; // [rsp+104h] [rbp-1C4h]
  int v19; // [rsp+108h] [rbp-1C0h]
  int v20; // [rsp+10Ch] [rbp-1BCh]
  int v21; // [rsp+110h] [rbp-1B8h]
  int v22; // [rsp+114h] [rbp-1B4h]
  __int64 v23; // [rsp+118h] [rbp-1B0h]
  __int64 v24; // [rsp+120h] [rbp-1A8h]
  PVOID P[2]; // [rsp+128h] [rbp-1A0h] BYREF
  __int64 v26; // [rsp+138h] [rbp-190h]
  __int128 v27; // [rsp+140h] [rbp-188h]
  __int128 v28; // [rsp+150h] [rbp-178h]
  __int128 v29; // [rsp+160h] [rbp-168h]
  __int128 v30; // [rsp+170h] [rbp-158h]
  __int128 v31; // [rsp+180h] [rbp-148h]
  __int64 v32; // [rsp+190h] [rbp-138h]
  _QWORD *v33; // [rsp+198h] [rbp-130h]
  wchar_t v34[20]; // [rsp+1A0h] [rbp-128h] BYREF
  wchar_t v35[20]; // [rsp+1C8h] [rbp-100h] BYREF
  wchar_t v36[20]; // [rsp+1F0h] [rbp-D8h] BYREF
  wchar_t v37[20]; // [rsp+218h] [rbp-B0h] BYREF
  wchar_t v38[20]; // [rsp+240h] [rbp-88h] BYREF
  wchar_t v39[20]; // [rsp+268h] [rbp-60h] BYREF

  v33 = a1;
  *(_OWORD *)P = 0LL;
  v17[0] = 0;
  v26 = a1[12];
  v2 = v26;
  v23 = 0LL;
  v18 = 0;
  v19 = 0;
  NtfsFillVcbVolumeGuid((__int64)a1);
  NtfsRepairGetVolumeId((__int64)a1, v26, 1, (__int64)P, v17);
  NtfsAcquireSharedVcb((__int64)a1, v2, 1);
  v4 = 1;
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
  {
    v5 = *(_QWORD *)(v2 + 72);
    if ( v5 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6440));
      v27 = *(_OWORD *)(v2 + 8352);
      v28 = *(_OWORD *)(v2 + 8368);
      v29 = *(_OWORD *)(v2 + 8384);
      v30 = *(_OWORD *)(v2 + 8400);
      v31 = *(_OWORD *)(v2 + 8416);
      v6 = *(_QWORD *)(v2 + 304);
      *(_QWORD *)(v2 + 8368) = v6;
      *(_QWORD *)(v2 + 8360) = v6;
      v7 = *(_QWORD *)(v2 + 328);
      *(_QWORD *)(v2 + 8384) = v7;
      *(_QWORD *)(v2 + 8376) = v7;
      v8 = *(_QWORD *)(v2 + 6432);
      *(_QWORD *)(v2 + 8400) = v8;
      *(_QWORD *)(v2 + 8392) = v8;
      v9 = v6 - (v7 >> 8) - v8 - v7;
      *(_QWORD *)(v2 + 8416) = v9;
      *(_QWORD *)(v2 + 8408) = v9;
      *(_DWORD *)(v2 + 8424) = *(_DWORD *)(v2 + 8232);
      v24 = *(_QWORD *)(v2 + 296);
      if ( *(_QWORD *)(v2 + 8208) )
      {
        v23 = *(unsigned int *)(v2 + 8224);
        v18 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 + 8200));
        v19 = *(_DWORD *)(v2 + 8200);
      }
      v20 = *(_DWORD *)(v2 + 4976);
      v21 = *(_DWORD *)(v2 + 4980);
      v22 = *(_DWORD *)(v2 + 4984);
      *(_DWORD *)(v2 + 4976) = 0;
      *(_DWORD *)(v2 + 4980) = 0;
      *(_DWORD *)(v2 + 4984) = 0;
      v32 = MEMORY[0xFFFFF78000000014];
      v10 = ((MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v2 + 8352)) & -(__int64)(*(_QWORD *)(v2 + 8352) != 0LL))
          / 10000000;
      *(_QWORD *)(v2 + 8352) = MEMORY[0xFFFFF78000000014];
      v11 = (((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64) & 0xC0) + 9016;
      *(_BYTE *)(v11 + v2) = 1;
      if ( *(_QWORD *)(v2 + 8208) )
        *(_DWORD *)(v11 + v2 + 144) = v18;
      v12 = v20;
      *(_DWORD *)(v11 + v2 + 176) = v20;
      v13 = v21;
      *(_DWORD *)(v11 + v2 + 180) = v21;
      v14 = v22;
      *(_DWORD *)(v11 + v2 + 184) = v22;
      *(_BYTE *)(v11 + v2) = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6440));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 176LL), 0);
      NtfsReleaseVcb(v15, v2);
      v4 = 0;
      v16 = *(_DWORD *)(v2 + 8424) - DWORD2(v31);
      DWORD2(v31) = v16;
      v3 = *((_QWORD *)&v30 + 1);
      if ( (_QWORD)v31 != *((_QWORD *)&v30 + 1) || v16 && *(_QWORD *)(v2 + 8208) || v12 | v13 | v14 || !v10 )
      {
        FsLibPrintByteSize(v24 << *(_BYTE *)(v2 + 488), v34);
        FsLibPrintByteSize(*(_QWORD *)(v2 + 10504), v35);
        FsLibPrintByteSize(*((_QWORD *)&v30 + 1) << *(_BYTE *)(v2 + 488), v38);
        FsLibPrintByteSize((_QWORD)v31 << *(_BYTE *)(v2 + 488), v37);
        FsLibPrintByteSize(((_QWORD)v31 - *((_QWORD *)&v30 + 1)) << *(_BYTE *)(v2 + 488), v36);
        if ( *(_QWORD *)(v2 + 8208) )
        {
          FsLibPrintByteSize(v23 << *(_BYTE *)(v2 + 488), v39);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
            McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer(
              LOWORD(P[0]) >> 1,
              *(unsigned int *)(v2 + 356),
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
              v2 + 7856,
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
              v10,
              v38,
              v37,
              v36,
              SBYTE8(v30),
              v31,
              SBYTE8(v27),
              v28,
              SBYTE8(v28),
              v29,
              SBYTE8(v29),
              v30,
              *(_QWORD *)(v2 + 10504),
              v35,
              v24 << *(_BYTE *)(v2 + 488),
              v34,
              *(_DWORD *)(v2 + 356),
              v23,
              v39,
              v18,
              v19,
              v16,
              v12,
              v13,
              v14);
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned int *)(v2 + 356),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
            v2 + 7856,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
            v10,
            v38,
            v37,
            v36,
            SBYTE8(v30),
            v31,
            SBYTE8(v27),
            v28,
            SBYTE8(v28),
            v29,
            SBYTE8(v29),
            v30,
            *(_QWORD *)(v2 + 10504),
            v35,
            v24 << *(_BYTE *)(v2 + 488),
            v34,
            *(_DWORD *)(v2 + 356),
            v12,
            v13,
            v14);
        }
      }
    }
  }
  if ( v4 )
    NtfsReleaseVcb(v3, v2);
  if ( v17[0] )
    ExFreePoolWithTag(P[1], 0);
}
