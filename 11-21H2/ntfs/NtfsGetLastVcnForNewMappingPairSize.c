/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1C0045ED4
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

NTSTATUS __fastcall NtfsGetLastVcnForNewMappingPairSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  _BYTE *v7; // rdi
  __int64 v8; // r12
  unsigned int v9; // edx
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  unsigned __int8 v12; // si
  unsigned __int8 v13; // r15
  NTSTATUS result; // eax
  _QWORD v15[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+18h]
  int v17; // [rsp+A8h] [rbp+20h]

  v7 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v8 = *a4;
  v9 = 0;
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a1;
  while ( 1 )
  {
    v16 = v9;
    if ( (unsigned __int64)v7 >= v10 || !*v7 || v9 >= a5 )
      break;
    v12 = *v7 & 0xF;
    v13 = *v7 >> 4;
    if ( v13 > 8u || v12 > 8u || (v17 = v13 + v12, (unsigned __int64)&v7[v17 + 1] > v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v11, 2, 75784, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(v11, 4LL, 0LL, 0x21F00012808LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 0xC0000102, 0x12808u);
      NtfsRaiseStatusInternal(v11, -1073741566, a2 + 8, a2, 75784LL);
    }
    v15[0] = 0LL;
    memmove(v15, v7 + 1, v12);
    v8 += v15[0];
    v9 = v17 + 1 + v16;
    a1 = v12;
    v7 += v13 + v12 + 1;
  }
  if ( !*v7 )
    DbgPrintEx(3u, 3u, "New mapping pairs size might not help free up any space in the current attrubute!\n");
  result = (int)a6;
  *a6 = v8 - 1;
  if ( (!v11 || (*(_DWORD *)(v11 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    return McTemplateU0ppd_EtwWriteTransfer(a1, &allocsup_c10275, v11);
  }
  return result;
}
