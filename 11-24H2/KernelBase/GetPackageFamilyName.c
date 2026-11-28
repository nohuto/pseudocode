/*
 * XREFs of GetPackageFamilyName @ 0x180023F30
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024080 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall GetPackageFamilyName(HANDLE hProcess, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v5; // ebx
  UINT32 v7; // edi
  unsigned __int16 *v8; // rbx
  int v9; // r13d
  wchar_t *v10; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r12
  UINT32 v14; // ebp
  const void *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !hProcess || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged((ARI::ProcessToken::AutoSysAppId *)P, hProcess);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v7 = *packageFamilyNameLength;
    v8 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
    v9 = *v8 >> 1;
    v10 = wcschr(*((const wchar_t **)v8 + 1), 0x5Fu);
    v11 = *((_QWORD *)v8 + 1);
    v12 = ((__int64)v10 - v11 + 2) >> 1;
    v13 = (unsigned int)(v12 + 13);
    v14 = v12 + 14;
    if ( v7 < (int)v12 + 14 )
    {
      v5 = 122;
    }
    else
    {
      v15 = (const void *)*((_QWORD *)v8 + 1);
      v16 = (unsigned int)v12;
      memcpy_0(packageFamilyName, v15, v16 * 2);
      v17 = (unsigned int)(v9 - 13);
      *(_OWORD *)&packageFamilyName[v16] = *(_OWORD *)(v11 + 2 * v17);
      *(_QWORD *)&packageFamilyName[v16 + 8] = *(_QWORD *)(v11 + 2 * v17 + 16);
      packageFamilyName[v16 + 12] = *(_WORD *)(v11 + 2 * v17 + 24);
      v5 = 0;
      packageFamilyName[v13] = 0;
    }
    *packageFamilyNameLength = v14;
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v5;
}
