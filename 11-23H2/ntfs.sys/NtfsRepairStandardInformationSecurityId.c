/*
 * XREFs of NtfsRepairStandardInformationSecurityId
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsVerifyAndFixSecurityId
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     NtfsRepairLogAddMsg
 *     NtfsRestartChangeValue
 *     NtfsWriteLog
 */

char __fastcall NtfsRepairStandardInformationSecurityId(
        _LIST_ENTRY *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 Flink; // r15
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // ebx
  char result; // al
  __int64 v17; // [rsp+20h] [rbp-88h]
  unsigned __int64 v18[2]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v18[0]) = 0;
  Flink = (__int64)a1[6].Flink;
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  if ( *(_QWORD *)(a5 + 48) )
  {
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  }
  else
  {
    v12 = *(unsigned int *)(a2 + 8);
  }
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - (_DWORD)a3;
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(Flink + 48),
            *(void **)(a5 + 16),
            7,
            v18,
            4,
            7,
            (unsigned __int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(Flink + 360));
  NtfsRestartChangeValue((__int64)a3, v15, v13, v18, 4u, 0);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 216), 0);
  if ( *(_QWORD *)(a2 + 208) )
  {
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  }
  *(_DWORD *)(a2 + 280) = 0;
  if ( LODWORD(v18[0]) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, Flink, v18[0]);
    *(_DWORD *)(a2 + 280) = v18[0];
  }
  result = ExReleasePushLockEx(a2 + 216, 0LL);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x100u;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x800u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 88) |= 0x10000000uLL;
    *(_QWORD *)(a7 + 96) |= 0x800000uLL;
    LODWORD(v17) = v14;
    return NtfsRepairLogAddMsg(a7, 0x61B3u, L"%I64x%x", *(_QWORD *)(a2 + 8), v17);
  }
  return result;
}
