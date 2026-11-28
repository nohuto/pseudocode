/*
 * XREFs of NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1C0190308
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0190780 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer @ 0x1C00306A8 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

NTSTATUS __fastcall NtfsIoPerfWriteVcbSummaryToEventLog(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // r15
  unsigned __int64 v7; // rcx
  NTSTATUS result; // eax
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // [rsp+E0h] [rbp-58h]
  __int64 v12; // [rsp+E8h] [rbp-50h]
  __int64 v13; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v14; // [rsp+F8h] [rbp-40h]
  __int64 v15; // [rsp+140h] [rbp+8h]
  __int64 v16; // [rsp+158h] [rbp+20h]

  v3 = *(unsigned int *)(a1 + 2280);
  if ( (_DWORD)v3 )
  {
    v7 = (__int64)((unsigned __int128)(*(__int64 *)(a1 + 2288) * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v14 = (v7 >> 63) + v7;
    v13 = *(_QWORD *)(a1 + 2296) / v3 / 10000;
    v12 = *(_QWORD *)(a1 + 2304) / 10000LL;
    v11 = *(_QWORD *)(a1 + 2312) / v3 / 10000;
    v16 = *(_QWORD *)(a1 + 2320) / 10000LL;
    v15 = (*(_QWORD *)(a1 + 2296) + *(_QWORD *)(a1 + 2312)) / v3 / 10000;
    result = (unsigned int)memset((void *)(a1 + 2264), 0, 0x40uLL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 6740);
      v10 = *(unsigned __int16 *)(a1 + 6792);
      if ( (unsigned int)(v9 - 1) > 0x12 )
        LOBYTE(v9) = 0;
      LOWORD(v10) = (unsigned __int16)v10 >> 1;
      return McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer(
               *(_WORD *)a2 >> 1,
               v10,
               (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) >> 8) & 1,
               a1 + 7904,
               *(_WORD *)a2 >> 1,
               *(_QWORD *)(a2 + 8),
               BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
               a1 + 7888,
               *(_WORD *)(a1 + 6744) >> 1,
               *(_QWORD *)(a1 + 6752),
               *(_WORD *)(a1 + 6760) >> 1,
               *(_QWORD *)(a1 + 6768),
               *(_WORD *)(a1 + 6776) >> 1,
               *(_QWORD *)(a1 + 6784),
               v10,
               *(_QWORD *)(a1 + 6800),
               v9,
               *(_WORD *)(a1 + 6808) >> 1,
               *(_QWORD *)(a1 + 6816),
               qword_1C00AC8B8,
               a3,
               v3,
               v14,
               v13,
               v12,
               v11,
               v16,
               v15);
    }
  }
  return result;
}
