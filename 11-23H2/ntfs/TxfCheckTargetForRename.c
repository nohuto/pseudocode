/*
 * XREFs of TxfCheckTargetForRename @ 0x1C00EC5B8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0182724 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r14
  int v9; // eax
  __int64 i; // rax
  unsigned int v11; // r8d
  char v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h]
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v17 = a3;
  v5 = 0;
  v13 = 0;
  v14 = 0LL;
  LODWORD(v15) = 0;
  v16 = 0LL;
  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 392);
  v7 = *(_QWORD *)(a3 + 512);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 64);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v13 = 1;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      v5 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v11 = 2623454;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v11);
      goto LABEL_18;
    }
    if ( (v9 & 0x104) != 0 && v6 != *(_QWORD *)(v8 + 24) )
    {
      v5 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v11 = 2623470;
      goto LABEL_14;
    }
    LOWORD(v14) = 4;
    WORD1(v14) = (unsigned __int8)(*(_WORD *)a2 >> 1);
    v15 = *(_QWORD *)(a2 + 8);
    for ( i = TxfLookupIsoName(v7, &v14, 0LL, &v18, &v16); i; i = TxfLookupNextIsoName(v7, &v14, 0LL, &v18, &v16) )
    {
      if ( !v6 || v6 != *(_QWORD *)(v16 + 24) )
      {
        v5 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280811u);
        break;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v13 = 0;
  }
LABEL_18:
  if ( v13 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  return v5;
}
