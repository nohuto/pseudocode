/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C006834C
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01ABB78 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0006684 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x1C004B134 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     McTemplateU0pdppid_EtwWriteTransfer @ 0x1C0067C78 (McTemplateU0pdppid_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02943A8 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // esi
  unsigned __int8 v10; // r12
  int v11; // r13d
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
    if ( (dword_1C00A41D0 & 0x10000) != 0
      && (*(_DWORD *)(v7 + 5628) & 0x200) != 0
      && (result = *(unsigned int *)(v7 + 4), (result & 8) == 0) )
    {
      v10 = 1;
    }
    else
    {
      v10 = 0;
      if ( *(_QWORD *)(a1 + 368) || *(_QWORD *)(v8 + 368) || *(_QWORD *)(a1 + 352) || *(_QWORD *)(v8 + 352) )
        return result;
    }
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
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000000) != 0 )
      {
        McTemplateU0pdppid_EtwWriteTransfer(v8, a2, a1, a2, (char)a3, a4, a5, v9);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
    {
      McTemplateU0pdii_EtwWriteTransfer(v12 & 0xFFFFFFFFFFFFLL, &verfysup_c5448, v7, v11 != 0, v12, a5);
    }
    NtfsCorruptionBreakPointTest(a1, v14);
    result = NtfsSetVcbDirtyFlag(a1, v7, a5, v14, 1, v10 << 6);
    if ( v9 < 0 )
    {
      result = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(result + 20) = v9;
    }
    if ( v10 )
      KeBugCheckEx(0x24u, 0xBC00231569uLL, v12 & 0xFFFFFFFFFFFFLL, HIWORD(v12), 0LL);
  }
  return result;
}
