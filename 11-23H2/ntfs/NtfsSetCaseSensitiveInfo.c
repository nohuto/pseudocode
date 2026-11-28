/*
 * XREFs of NtfsSetCaseSensitiveInfo @ 0x1C0225AE4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D3D8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C0225104 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02588A8 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsClearPrefixHashForTree @ 0x1C026ECB0 (NtfsClearPrefixHashForTree.c)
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
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v18; // rax
  char v20; // [rsp+80h] [rbp-58h]
  char v21; // [rsp+81h] [rbp-57h]
  __int16 v22; // [rsp+88h] [rbp-50h]
  __int64 v23; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+20h]

  v24 = a4;
  v23 = a2;
  v22 = 0;
  v20 = 0;
  v21 = 0;
  v7 = *(_DWORD **)(a3 + 24);
  if ( *(_BYTE *)(a5 + 88) != 3 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 990432;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    v8 = -1072103423;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_43;
    v9 = 990438;
    goto LABEL_4;
  }
  v8 = NtfsCaseSensitiveInfoAccessCheck(a1, a3, *(_QWORD *)(a4 + 176));
  if ( v8 < 0 )
    goto LABEL_43;
  v10 = *(_QWORD *)(a4 + 176);
  v11 = *(_DWORD *)(v10 + 16);
  v22 = v11;
  if ( (*v7 & 1) == 0 )
  {
    if ( (unsigned __int16)(*(_WORD *)a4 - 1795) > 1u || (v11 & 0x400) == 0 )
    {
LABEL_41:
      if ( v20 )
      {
        NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 176), a4);
        NtfsCleanupTransaction(a1, v8, 0);
        NtfsCheckpointCurrentTransaction(a1);
        v21 = 1;
      }
      goto LABEL_43;
    }
    if ( NtfsDoesDirHaveCaseDifferingNames((_DWORD *)a1, a4) )
    {
      v8 = -1073740621;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_43;
      v9 = 990541;
      goto LABEL_4;
    }
    v15 = *(_QWORD *)(a4 + 176);
    v16 = *(_DWORD *)(v15 + 16) & 0xFFFFFBFF;
LABEL_40:
    *(_DWORD *)(v15 + 16) = v16;
    v20 = 1;
    goto LABEL_41;
  }
  if ( (dword_1C00A85D4 & 1) == 0 )
  {
    v8 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_43;
    v9 = 990461;
    goto LABEL_4;
  }
  v12 = *(_QWORD *)(a4 + 184);
  if ( a4 != *(_QWORD *)(v12 + 32)
    || (v13 = *(_QWORD *)(v12 + 248), (*(_DWORD *)(*(_QWORD *)(v13 + 16) + 48LL) & 0x200100) == 0) )
  {
    if ( (v11 & 0x400) != 0 )
      goto LABEL_41;
    if ( (dword_1C00A85D4 & 2) != 0 && !NtfsIsFileDeleteable(a1, v10, &v23) )
    {
      v8 = -1073741567;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_43;
      v9 = 990509;
      goto LABEL_4;
    }
    NtfsClearPrefixHashForTree(a1, a4);
    v15 = *(_QWORD *)(a4 + 176);
    v16 = *(_DWORD *)(v15 + 16) | 0x400;
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    v14 = *(unsigned __int16 *)(v13 + 6);
    if ( v14 > 0x40 || (v14 & 1) != 0 )
      LODWORD(v23) = 0;
    else
      LODWORD(v23) = *(unsigned __int16 *)(v13 + 6);
    McTemplateU0ppwwpipdwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 256) >> 1, &fileinfo_c7435, KeGetCurrentThread());
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 990492;
    goto LABEL_4;
  }
LABEL_43:
  if ( v20 && !v21 )
  {
    v18 = *(_QWORD *)(a4 + 176);
    if ( (v22 & 0x400) != 0 )
      *(_DWORD *)(v18 + 16) |= 0x400u;
    else
      *(_DWORD *)(v18 + 16) &= ~0x400u;
  }
  return (unsigned int)v8;
}
