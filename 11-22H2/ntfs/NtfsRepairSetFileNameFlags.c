/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x1C0265AC8
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C0261DA0 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0268064 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v7; // r11
  __int64 v9; // rcx
  __int64 v11; // rdx
  char v14; // cl
  __int64 v15; // r8
  __int64 v16; // rbx
  unsigned int v17; // edi
  char result; // al
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v22; // [rsp+30h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 96);
  v9 = *(_QWORD *)(a2 + 96);
  v11 = a5;
  v14 = *(_BYTE *)(v9 + 492);
  if ( *(_QWORD *)(a5 + 48) )
    v15 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v15 = *(unsigned int *)(a2 + 8);
  v16 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v17 = a4 - (_DWORD)a3;
  LOBYTE(a5) = *(_BYTE *)(v16 + a4);
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v7 + 48),
            *(void **)(v11 + 16),
            7,
            &a7,
            1,
            7,
            &a5,
            1,
            v15 << v14,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v16,
            *(_DWORD *)(v7 + 360));
  result = NtfsRestartChangeValue((__int64)a3, v17, v16, &a7, 1u, 0);
  v19 = (__int64)a6;
  if ( a6 )
  {
    *a6 |= 1u;
    *(_DWORD *)(v19 + 4) |= 3u;
    *(_DWORD *)(v19 + 8) |= 0x80010000;
    *(_DWORD *)(v19 + 12) |= 1u;
    *(_QWORD *)(v19 + 96) |= 0x2000000uLL;
    v22.LowPart = (unsigned __int8)a7;
    LODWORD(v21) = (unsigned __int8)a5;
    LODWORD(v20) = *(unsigned __int16 *)(a4 + 14);
    return NtfsRepairLogAddMsg(v19, 0x6784u, L"%I64x%x%x%x", *(_QWORD *)(a2 + 8), v20, v21, v22.QuadPart);
  }
  return result;
}
