/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C006B5E0
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A00 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01B4A20 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A320 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0023150 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x1C004E00C (McTemplateU0pdii_EtwWriteTransfer.c)
 *     McTemplateU0pdppid_EtwWriteTransfer @ 0x1C006AFE8 (McTemplateU0pdppid_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02A1CBC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // r14d
  unsigned __int8 v10; // r15
  int v11; // r12d
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  int v14; // [rsp+88h] [rbp+10h]

  result = (__int64)&retaddr;
  v14 = a2;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *(_QWORD *)(a1 + 136);
  v9 = *(_DWORD *)(v8 + 20);
  if ( v7 )
  {
    if ( (dword_1C00A81B8 & 0x10000) == 0
      || (*(_DWORD *)(v7 + 5644) & 0x200) == 0
      || (result = *(unsigned int *)(v7 + 4), v10 = 1, (result & 8) != 0) )
    {
      v10 = 0;
    }
    if ( v10 || !*(_QWORD *)(a1 + 376) && !*(_QWORD *)(v8 + 376) && !*(_QWORD *)(a1 + 360) && !*(_QWORD *)(v8 + 360) )
    {
      v11 = *(_DWORD *)(v7 + 4) & 8;
      if ( a3 )
      {
        v12 = *a3;
      }
      else if ( a4 )
      {
        v12 = *(_QWORD *)(a4 + 8);
      }
      else
      {
        v12 = InvalidFileReference;
      }
      if ( v9 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000000) != 0 )
        {
          McTemplateU0pdppid_EtwWriteTransfer(v8, a2, a1, a2, (char)a3, a4, a5, v9);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 1) != 0 )
      {
        McTemplateU0pdii_EtwWriteTransfer(v12 & 0xFFFFFFFFFFFFLL, &verfysup_c5590, v7, v11 != 0, v12, a5);
      }
      NtfsCorruptionBreakPointTest(a1, v14);
      result = NtfsSetVcbDirtyFlag(a1, v7, a5, v14, 1, v10 << 6);
      if ( v9 < 0 )
      {
        result = *(_QWORD *)(a1 + 136);
        *(_DWORD *)(result + 20) = v9;
      }
      if ( v10 )
        KeBugCheckEx(0x24u, 0xBC002315F7uLL, v12 & 0xFFFFFFFFFFFFLL, HIWORD(v12), 0LL);
    }
  }
  return result;
}
