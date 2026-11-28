/*
 * XREFs of NtfsSpotFixCorruption @ 0x1C020CF74
 * Callers:
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0204704 (NtfsCorruptLogPutRecord.c)
 *     NtfsDecideCorruption @ 0x1C020A4AC (NtfsDecideCorruption.c)
 *     NtfsProcessPseudoCorruption @ 0x1C020C98C (NtfsProcessPseudoCorruption.c)
 */

__int64 __fastcall NtfsSpotFixCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  __int64 v6; // xmm1_8
  __int64 result; // rax
  signed int v8; // ebx
  int v9; // ecx
  int v10; // r9d
  signed int v11; // eax
  char v12; // [rsp+40h] [rbp-58h]
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14[9]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  _QWORD *v16; // [rsp+B8h] [rbp+20h]

  v16 = a4;
  v12 = 0;
  LOBYTE(v15) = 0;
  v13 = 0LL;
  *(_OWORD *)v14 = *a3;
  v6 = v14[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, v14, 0x10000000LL, (char *)&v15);
  v8 = result;
  if ( (_BYTE)v15 )
    return result;
  v15 = a2 + 6864;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6864)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6864), 1u);
    v12 = 1;
  }
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v8 = (v9 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFEB8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFD92
      && ((v9 & 0x20) != 0 ? -1073741729 : -1073741500) > 1u
      && (unsigned int)v8 < 0xFFFFFFED
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFE6A
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA3
      && (unsigned int)(v8 + 2147483643) > 1
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFE95 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x4230BFu);
    }
    NtfsDecideCorruption(a1, a2, v14, 17, v8 | 0x10000000, 0LL, 0);
    goto LABEL_36;
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4230D1u);
    NtfsDecideCorruption(a1, a2, v14, 0, -805306206, 0LL, 0);
    goto LABEL_36;
  }
  if ( _bittest16((const signed __int16 *)(v6 + 2), 0xBu) && (*(_DWORD *)(a2 + 6968) & 0x200) != 0 )
  {
    v10 = 6;
LABEL_13:
    v11 = NtfsDecideCorruption(a1, a2, v14, v10, 0x10000000, 0LL, 0);
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a2 + 6968) & 0x3000) != 0 )
  {
    v10 = 2;
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(a2 + 184) )
  {
    v8 = -1073739765;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x423106u);
  }
  if ( v8 >= 0 )
  {
    v8 = NtfsCorruptLogPutRecord(a1, *(_QWORD *)(a2 + 184), v6, *(_DWORD *)(v6 + 4), &v13, 0LL);
    if ( v8 >= 0 )
    {
      NtfsDecideCorruption(a1, a2, v14, 5, 0x10000000, 0LL, 0);
      goto LABEL_36;
    }
  }
  v11 = NtfsDecideCorruption(a1, a2, v14, 7, v8 | 0x10000000u, 0LL, 0);
LABEL_14:
  v8 = v11;
LABEL_36:
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6864));
  if ( v16 )
    *v16 = v13;
  return (unsigned int)v8;
}
