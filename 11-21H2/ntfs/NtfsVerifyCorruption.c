/*
 * XREFs of NtfsVerifyCorruption @ 0x1C020E450
 * Callers:
 *     NtfsProcessAttachedCorruptions @ 0x1C020C7E0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0204704 (NtfsCorruptLogPutRecord.c)
 *     NtfsDecideCorruption @ 0x1C020A4AC (NtfsDecideCorruption.c)
 *     NtfsProcessPseudoCorruption @ 0x1C020C98C (NtfsProcessPseudoCorruption.c)
 *     NtfsTriggerSpotVerify @ 0x1C020DF98 (NtfsTriggerSpotVerify.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C020E180 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsVerifyCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  __int64 v6; // xmm1_8
  __int64 result; // rax
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // ebx
  __int16 v11; // cx
  int v12; // r9d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // cf
  int v17; // [rsp+20h] [rbp-78h]
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20[9]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+18h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+20h]

  v22 = a4;
  v18 = 0;
  LOBYTE(v21) = 0;
  v19 = 0LL;
  *(_OWORD *)v20 = *a3;
  v6 = v20[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, v20, 0x10000000LL, (char *)&v21);
  v8 = result;
  if ( (_BYTE)v21 )
    return result;
  v21 = a2 + 6864;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6864)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6864), 1u);
    v18 = 1;
  }
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v10 = (v9 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFEB8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFD92
      && ((v9 & 0x20) != 0 ? -1073741729 : -1073741500) > 1u
      && v10 < 0xFFFFFFED
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFE6A
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA8
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0xFFFFFDA3
      && v10 + 2147483643 > 1
      && ((v9 & 0x20) != 0 ? 0xFFFFFF1B : 0) != 0x3FFFFE95 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x422FAAu);
    }
    NtfsDecideCorruption(a1, a2, v20, 17, v10 | 0x10000000, 0LL, 0);
    goto LABEL_39;
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x422FBCu);
    NtfsDecideCorruption(a1, a2, v20, 0, -805306206, 0LL, 0);
    goto LABEL_39;
  }
  v11 = *(_WORD *)(v6 + 2);
  if ( (v11 & 0x100) != 0 || (v11 & 0x800) != 0 && _bittest((const signed __int32 *)(a2 + 6968), 0xBu) )
  {
    v14 = a2;
    v17 = 0x10000000;
    v16 = (v11 & 0x1000) != 0;
    v15 = a1;
    v12 = 10;
    if ( !v16 )
      v12 = 3;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a2 + 6968) & 0x9000) != 0 )
  {
    v17 = 0x10000000;
    v12 = 2;
    goto LABEL_22;
  }
  if ( !*(_QWORD *)(a2 + 176) )
  {
    v8 = -1073739765;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x423000u);
  }
  if ( v8 < 0 || (v8 = NtfsCorruptLogPutRecord(a1, *(_QWORD *)(a2 + 176), v6, *(_DWORD *)(v6 + 4), &v19, 0LL), v8 < 0) )
  {
    v17 = v8 | 0x10000000;
    v12 = 4;
LABEL_22:
    v14 = a2;
    v15 = a1;
LABEL_25:
    v13 = NtfsDecideCorruption(v15, v14, v20, v12, v17, 0LL, 0);
    goto LABEL_26;
  }
  NtfsUninitializeCorruptionReference((__int64)v20);
  v13 = NtfsTriggerSpotVerify(a1, (struct _ERESOURCE *)a2, dword_1C00A4048);
LABEL_26:
  v10 = v13;
LABEL_39:
  if ( v18 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6864));
  if ( v22 )
    *v22 = v19;
  return v10;
}
