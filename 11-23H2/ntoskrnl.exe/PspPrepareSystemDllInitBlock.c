/*
 * XREFs of PspPrepareSystemDllInitBlock
 * Callers:
 *     PspAllocateProcess
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     ExGenRandom
 *     MmGetCfgBitMapInformation
 *     PsWow64GetProcessNtdllType
 */

__int64 __fastcall PspPrepareSystemDllInitBlock(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 CfgBitMapInformation; // r15
  __int64 v5; // r12
  _KPROCESS *Process; // r9
  int ProcessNtdllType; // edx
  _QWORD *v8; // r8
  unsigned __int8 i; // dl
  __int16 v11; // ax
  __int128 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  __int128 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+50h] [rbp-38h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0LL;
  CfgBitMapInformation = 0LL;
  v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v3 = qword_140D557B8;
      CfgBitMapInformation = MmGetCfgBitMapInformation(1, &v17);
    }
  }
  else
  {
    v3 = PsNtdllExports;
    CfgBitMapInformation = MmGetCfgBitMapInformation(0, &v17);
    if ( Process[1].Affinity.StaticBitmap[30] )
    {
      v11 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( v11 == 332 || v11 == 452 )
      {
        v5 = MmGetCfgBitMapInformation(1, &v18);
      }
    }
  }
  if ( a2 )
  {
    v13 = *(_OWORD *)(a2 + 336);
    v14 = *(_QWORD *)(a2 + 352);
    v15 = *(_OWORD *)(a2 + 464);
    v16 = *(_QWORD *)(a2 + 480);
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
  }
  if ( *(_DWORD *)v3 != 240 )
  {
    return 3221225561LL;
  }
  *(_QWORD *)(v3 + 16) = PspSystemDlls[0][7];
  ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)Process);
  if ( !ProcessNtdllType )
  {
    ProcessNtdllType = 1;
  }
  v8 = 0LL;
  if ( ProcessNtdllType == 1 )
  {
    v8 = &PsWowX86SharedInformation;
  }
  *(_QWORD *)(v3 + 8) = PspSystemDlls[ProcessNtdllType][7];
  for ( i = 0; i < 0x10u; ++i )
  {
    *(_QWORD *)(v3 + 8LL * i + 24) = v8[i];
  }
  *(_DWORD *)(v3 + 152) = ExGenRandom(1);
  *(_DWORD *)(v3 + 156) = 0;
  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 9) & 2) != 0 )
    {
      *(_DWORD *)(v3 + 156) |= 1u;
    }
  }
  *(_OWORD *)(v3 + 160) = v13;
  *(_QWORD *)(v3 + 176) = v14;
  *(_OWORD *)(v3 + 216) = v15;
  *(_QWORD *)(v3 + 232) = v16;
  *(_QWORD *)(v3 + 184) = CfgBitMapInformation;
  *(_QWORD *)(v3 + 192) = v17;
  *(_QWORD *)(v3 + 200) = v5;
  *(_QWORD *)(v3 + 208) = v18;
  return 0LL;
}
