/*
 * XREFs of NtfsAddLink @ 0x1C012272C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB294 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB868 (NtfsUpgradeSecurity.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsAddDosOnlyName @ 0x1C0163490 (NtfsAddDosOnlyName.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // r9
  char v16; // r13
  _BYTE *v17; // r11
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char *v22; // r12
  __int128 v23; // xmm0
  int v24; // r9d
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-B9h]
  char v36; // [rsp+71h] [rbp-68h] BYREF
  char v37; // [rsp+72h] [rbp-67h]
  _DWORD v38[2]; // [rsp+78h] [rbp-61h] BYREF
  char *v39; // [rsp+80h] [rbp-59h]
  _BYTE *v40; // [rsp+88h] [rbp-51h]
  __int64 v41; // [rsp+90h] [rbp-49h]
  __int64 v42; // [rsp+98h] [rbp-41h]
  __int64 v43; // [rsp+A0h] [rbp-39h]
  __int64 v44; // [rsp+A8h] [rbp-31h]
  __int64 v45; // [rsp+B0h] [rbp-29h]
  __int64 v46; // [rsp+B8h] [rbp-21h]
  char v47; // [rsp+C0h] [rbp-19h] BYREF

  v13 = a11;
  v15 = a7;
  v16 = 0;
  v17 = a8;
  v18 = 0LL;
  v42 = a9;
  v46 = a10;
  v45 = a12;
  v36 = 1;
  v19 = *(_QWORD *)(a4 + 176);
  v37 = a3;
  v20 = *(_QWORD *)(a5 + 312);
  v41 = a11;
  v44 = a7;
  v40 = a8;
  v38[1] = 0;
  if ( v20 != *(_QWORD *)(v19 + 312) )
  {
    v27 = *(_QWORD *)(a1 + 104);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 184);
    else
      v28 = 0LL;
    if ( *(_QWORD *)(a1 + 392)
      || !v28
      || *(_BYTE *)(a1 + 28) != 6
      || (v29 = *(_DWORD *)(v28 + 16), v29 != 10) && v29 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0x331D2u);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 209362LL);
    }
    v30 = *(_DWORD *)(a5 + 8);
    if ( v30 != 5 && *(_DWORD *)(v20 + 88) != v30 )
    {
      v16 = 1;
      v18 = NtfsAddStructToRollbackList(a1, 1827LL, a5, 1LL);
      v15 = v44;
      v13 = v41;
      v17 = v40;
    }
  }
  v21 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x331E3u);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 209379LL);
  }
  v38[0] = 1572864;
  *v17 = 0;
  v22 = &v36;
  if ( v15 )
    v22 = (char *)v15;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL);
  v23 = *(_OWORD *)(a5 + 128);
  v39 = &v47;
  *(_OWORD *)(a6 + 8) = v23;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, a4, v37, (__int64)v22, a6, (__int64)v38, (__int64)v17, v42, v13, v45);
  if ( v16 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v31 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 312LL);
    if ( v31 != *(_QWORD *)(*(_QWORD *)(v31 + 16) + 6328LL) )
      TxfAddTxfDataAttribute(a1, v31, a5, 0, *(_DWORD *)(v31 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*(_DWORD *)(v18 + 4) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 60LL), 1u);
      v32 = *(_QWORD *)(a5 + 312);
      *(_DWORD *)(v18 + 4) |= 0x100u;
      *(_QWORD *)(v18 + 80) = v32;
    }
    v33 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 312LL);
    if ( *(_QWORD *)(a5 + 312) != v33 )
    {
      if ( v33 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v33 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 312LL) + 36LL), 1u);
      }
      v34 = *(_QWORD *)(a5 + 312);
      if ( v34 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 312) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 312));
      }
      *(_QWORD *)(a5 + 312) = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 312LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, 0, v24, v35, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v25 = *(_QWORD *)(a4 + 176);
    if ( (*(_DWORD *)(v25 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v25, 0, v24, v35, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v40;
  if ( *v40 == 1 )
  {
    v42 = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v43 = a6 + 66;
    return NtfsAddDosOnlyName(
             a1,
             a4,
             *v22,
             v41 & -(__int64)(v41 != 0),
             (unsigned __int64)v38 & -(__int64)(LOWORD(v38[0]) != 0),
             v46);
  }
  return result;
}
