/*
 * XREFs of RIMFillDeviceHealthInfo
 * Callers:
 *     <none>
 * Callees:
 *     RimDeviceTypeToRimInputType
 *     RIMLogDeviceHealthTelemetry
 */

__int64 __fastcall RIMFillDeviceHealthInfo(ULONG64 a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h]
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  LODWORD(v9) = RimDeviceTypeToRimInputType(a2, *(unsigned __int8 *)(a2 + 48));
  v4 = *(_DWORD *)(v3 + 184);
  LODWORD(v10) = (v4 >> 13) & 1;
  v5 = (unsigned int)-__CFSHR__(v4, 12);
  DWORD1(v10) = __CFSHR__(v4, 12);
  *((_QWORD *)&v10 + 1) = __CFSHR__(v4, 13);
  LODWORD(v11) = (v4 & 0x80u) != 0;
  HIDWORD(v11) = !__CFSHR__(v4, 13) && !__CFSHR__(v4, 12) && (v4 & 0x100) == 0;
  DWORD1(v9) = *(_DWORD *)(v3 + 288);
  DWORD2(v9) = *(_DWORD *)(v3 + 272);
  HIDWORD(v9) = *(_DWORD *)(v3 + 152);
  v6 = (v4 >> 27) & 1;
  if ( (*(_DWORD *)(v3 + 200) & 0x80u) != 0 )
  {
    v7 = *(_QWORD *)(v3 + 472);
    if ( v7 )
    {
      HIDWORD(v10) = -__CFSHR__(*(_DWORD *)(v7 + 360), 13);
    }
  }
  RIMLogDeviceHealthTelemetry(v3, v5, v3);
  if ( a1 >= MmUserProbeAddress )
  {
    a1 = MmUserProbeAddress;
  }
  *(_OWORD *)a1 = v9;
  *(_OWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 32) = v11;
  *(_DWORD *)(a1 + 40) = v6;
  return 1LL;
}
