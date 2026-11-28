/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C0265B64
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C026963C (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C0141608 (NtfsRestartChangeValue.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r14
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-68h]

  v7 = *(_QWORD *)(a1 + 96);
  LODWORD(a6) = 0;
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = a4 - (_DWORD)a3;
  v15 = *(_DWORD *)(v13 + a4 + 52);
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v7 + 48),
            *(void **)(a5 + 16),
            7,
            &a6,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v7 + 360));
  NtfsRestartChangeValue((__int64)a3, v14, v13, &a6, 4u, 0);
  if ( *(_QWORD *)(a2 + 208) )
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  *(_DWORD *)(a2 + 272) = 0;
  if ( (_DWORD)a6 )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v7, a6);
    *(_DWORD *)(a2 + 272) = a6;
  }
  v16 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 0x100u;
    *(_DWORD *)(v16 + 4) |= 3u;
    *(_DWORD *)(v16 + 8) |= 0x800u;
    *(_DWORD *)(v16 + 12) |= 1u;
    *(_QWORD *)(v16 + 88) |= 0x10000000uLL;
    *(_QWORD *)(v16 + 96) |= 0x800000uLL;
    LODWORD(v17) = v15;
    NtfsRepairLogAddMsg(v16, 0x61B3u, L"%I64x%x", *(_QWORD *)(a2 + 8), v17);
  }
}
