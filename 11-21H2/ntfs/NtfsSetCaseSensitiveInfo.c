/*
 * XREFs of NtfsSetCaseSensitiveInfo @ 0x1C021C6F4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C021B9B4 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0250D04 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02657E8 (NtfsClearPrefixHashForTree.c)
 */

__int64 __fastcall NtfsSetCaseSensitiveInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v7; // r15
  signed int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // r14
  int v11; // edx
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // rax
  char v17; // [rsp+80h] [rbp-48h]
  char v18; // [rsp+81h] [rbp-47h]
  __int16 v19; // [rsp+88h] [rbp-40h]
  __int64 v20; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+20h]

  v21 = a4;
  v20 = a2;
  v19 = 0;
  v17 = 0;
  v18 = 0;
  v7 = *(_DWORD **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) != 3 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 990433;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      goto LABEL_39;
    }
    goto LABEL_39;
  }
  if ( *(_QWORD *)(a1 + 384) )
  {
    v8 = -1072103423;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v9 = 990439;
    goto LABEL_4;
  }
  v8 = NtfsCaseSensitiveInfoAccessCheck(a1, a3, *(_QWORD *)(a4 + 176));
  if ( v8 < 0 )
    goto LABEL_39;
  v10 = *(_QWORD *)(a4 + 176);
  v11 = *(_DWORD *)(v10 + 16);
  v19 = v11;
  if ( (*v7 & 1) == 0 )
  {
    if ( (unsigned __int16)(*(_WORD *)a4 - 1795) > 1u || (v11 & 0x400) == 0 )
    {
LABEL_37:
      if ( v17 )
      {
        NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 176), a4);
        NtfsCleanupTransaction(a1, v8, 0);
        NtfsCheckpointCurrentTransaction(a1);
        v18 = 1;
      }
      goto LABEL_39;
    }
    if ( NtfsDoesDirHaveCaseDifferingNames((_DWORD *)a1, a4) )
    {
      v8 = -1073740621;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v9 = 990542;
      goto LABEL_4;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 176) + 16LL) &= ~0x400u;
LABEL_36:
    v17 = 1;
    goto LABEL_37;
  }
  if ( (dword_1C00A45EC & 1) == 0 )
  {
    v8 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v9 = 990462;
    goto LABEL_4;
  }
  v12 = *(_QWORD *)(a4 + 184);
  if ( a4 != *(_QWORD *)(v12 + 32)
    || (v13 = *(_QWORD *)(v12 + 248), (*(_DWORD *)(*(_QWORD *)(v13 + 16) + 48LL) & 0x200100) == 0) )
  {
    if ( (v11 & 0x400) != 0 )
      goto LABEL_37;
    if ( (dword_1C00A45EC & 2) != 0 && !NtfsIsFileDeleteable(a1, v10, &v20) )
    {
      v8 = -1073741567;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v9 = 990510;
      goto LABEL_4;
    }
    NtfsClearPrefixHashForTree(a1, a4);
    *(_DWORD *)(*(_QWORD *)(a4 + 176) + 16LL) |= 0x400u;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v14 = *(unsigned __int16 *)(v13 + 6);
    if ( v14 > 0x40 || (v14 & 1) != 0 )
      v14 = 0;
    LODWORD(v20) = v14;
    McTemplateU0ppwwpipdwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 256) >> 1, &fileinfo_c7436, KeGetCurrentThread());
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 990493;
    goto LABEL_4;
  }
LABEL_39:
  if ( v17 && !v18 )
  {
    v15 = *(_QWORD *)(a4 + 176);
    if ( (v19 & 0x400) != 0 )
      *(_DWORD *)(v15 + 16) |= 0x400u;
    else
      *(_DWORD *)(v15 + 16) &= ~0x400u;
  }
  return (unsigned int)v8;
}
