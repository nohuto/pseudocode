/*
 * XREFs of NtfsAddLink
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpgradeSecurity
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 * Callees:
 *     __security_check_cookie
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddStructToRollbackList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfDeleteTxfRmcb
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsAddLink(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char *a8,
        __int64 a9,
        __int64 a10,
        _WORD *a11,
        _QWORD *a12)
{
  _WORD *v13; // r10
  __int64 v15; // r9
  char v16; // r13
  char *v17; // r11
  _WORD *v18; // r14
  __int64 v19; // rax
  char v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  char *v23; // r12
  __int128 v24; // xmm0
  char v25; // r9
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  int v31; // eax
  _WORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-B9h]
  char v39; // [rsp+71h] [rbp-68h] BYREF
  char v40; // [rsp+72h] [rbp-67h]
  _DWORD v41[2]; // [rsp+78h] [rbp-61h] BYREF
  char *v42; // [rsp+80h] [rbp-59h]
  char *v43; // [rsp+88h] [rbp-51h]
  __int64 v44; // [rsp+90h] [rbp-49h]
  __int64 v45[2]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-31h]
  _QWORD *v47; // [rsp+B0h] [rbp-29h]
  __int64 v48; // [rsp+B8h] [rbp-21h]
  char v49; // [rsp+C0h] [rbp-19h] BYREF

  v13 = a11;
  v15 = a7;
  v16 = 0;
  v17 = a8;
  v18 = 0LL;
  v45[0] = a9;
  v48 = a10;
  v47 = a12;
  v39 = 1;
  v19 = *(_QWORD *)(a4 + 176);
  v40 = a3;
  v20 = a2;
  v21 = *(_QWORD *)(a5 + 320);
  v44 = (__int64)a11;
  v46 = a7;
  v43 = a8;
  v41[1] = 0;
  if ( v21 != *(_QWORD *)(v19 + 320) )
  {
    v28 = *(_QWORD *)(a1 + 104);
    if ( v28 )
    {
      v29 = *(_QWORD *)(v28 + 184);
    }
    else
    {
      v29 = 0LL;
    }
    if ( *(_QWORD *)(a1 + 392)
      || !v29
      || *(_BYTE *)(a1 + 28) != 6
      || (v30 = *(_DWORD *)(v29 + 16), v30 != 10) && v30 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190038, 0x331D2u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190038, 0LL, 0LL, 209362LL);
    }
    v31 = *(_DWORD *)(a5 + 8);
    if ( v31 != 5 && *(_DWORD *)(v21 + 88) != v31 )
    {
      v16 = 1;
      v32 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      v20 = a2;
      v18 = v32;
      v15 = v46;
      v13 = (_WORD *)v44;
      v17 = v43;
    }
  }
  v22 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 328LL);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190001, 0x331E3u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190001, 0LL, 0LL, 209379LL);
  }
  v41[0] = 1572864;
  *v17 = 0;
  v23 = &v39;
  if ( v15 )
  {
    v23 = (char *)v15;
  }
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL);
  v24 = *(_OWORD *)(a5 + 128);
  v42 = &v49;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  if ( *(int *)(*(_QWORD *)(a5 + 96) + 4LL) < 0 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0
    || !v20
    || (v25 = 1, *(int *)(*(_QWORD *)(a4 + 176) + 176LL) < 0) )
  {
    v25 = 0;
  }
  NtfsAddNameToParent((_LIST_ENTRY *)a1, a4, a5, v25, v40, v23, a6, (__int64)v41, v17, v45[0], v13, v47);
  if ( v16 )
  {
    TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, a5);
    v33 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL);
    if ( v33 != *(_QWORD *)(*(_QWORD *)(v33 + 16) + 6328LL) )
    {
      TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v33, a5, 0LL, *(_DWORD *)(v33 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    }
    if ( (*((_DWORD *)v18 + 1) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 60LL), 1u);
      v34 = *(_QWORD *)(a5 + 320);
      *((_DWORD *)v18 + 1) |= 0x100u;
      *((_QWORD *)v18 + 10) = v34;
    }
    v35 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL);
    if ( *(_QWORD *)(a5 + 320) != v35 )
    {
      if ( v35 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v35 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 36LL), 1u);
      }
      v36 = *(_QWORD *)(a5 + 320);
      if ( v36 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v36 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL), 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*(char **)(a5 + 320));
        }
      }
      *(_QWORD *)(a5 + 320) = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, a5, 0LL, v26, v37, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    v27 = *(_QWORD *)(a4 + 176);
    if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v27, 0LL, v26, v37, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *v43 == 1 )
  {
    v45[0] = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v45[1] = a6 + 66;
    NtfsAddDosOnlyName(
      (_LIST_ENTRY *)a1,
      a4,
      a5,
      (__int64)v45,
      *v23,
      v44 & -(__int64)(v44 != 0),
      (unsigned __int64)v41 & -(__int64)(LOWORD(v41[0]) != 0),
      v48);
  }
}
