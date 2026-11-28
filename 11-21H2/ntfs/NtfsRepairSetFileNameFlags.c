/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x1C025DD28
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C0259FF4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v8; // rdx
  __int64 v11; // r10
  void *v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r10
  unsigned int v15; // edi
  char result; // al
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v20; // [rsp+30h] [rbp-48h]

  v8 = *(_QWORD *)(a1 + 96);
  if ( a5[6] )
    v11 = *(unsigned int *)(a5[4] + 16LL);
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = (void *)a5[2];
  v13 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v14 = v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v15 = a4 - (_DWORD)a3;
  LOBYTE(a5) = *(_BYTE *)(v13 + a4);
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v8 + 48),
            v12,
            7,
            &a7,
            1,
            7,
            (__int64 *)&a5,
            1,
            v14,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v8 + 360));
  result = NtfsRestartChangeValue((__int64)a3, v15, v13, &a7, 1u, 0);
  v17 = (__int64)a6;
  if ( a6 )
  {
    *a6 |= 1u;
    *(_DWORD *)(v17 + 4) |= 3u;
    *(_DWORD *)(v17 + 8) |= 0x80010000;
    *(_DWORD *)(v17 + 12) |= 1u;
    *(_QWORD *)(v17 + 96) |= 0x2000000uLL;
    v20.LowPart = (unsigned __int8)a7;
    LODWORD(v19) = (unsigned __int8)a5;
    LODWORD(v18) = *(unsigned __int16 *)(a4 + 14);
    return NtfsRepairLogAddMsg(v17, 0x6784u, L"%I64x%x%x%x", *(_QWORD *)(a2 + 8), v18, v19, v20.QuadPart);
  }
  return result;
}
