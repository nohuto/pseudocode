/*
 * XREFs of PointerInfoCopyOutHelperInternal
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetDPITransformationMonitor
 *     HMValidateHandleNoSecure
 *     RemapHimetricPointsForMultiMonDigitizers
 *     UserSetLastError
 */

__int64 __fastcall PointerInfoCopyOutHelperInternal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, ULONG64 a6)
{
  unsigned int v9; // edi
  int AdjustedPointerLocations; // r14d
  __int64 v11; // rax
  int v12; // r14d
  int v13; // r14d
  ULONG64 v14; // rax
  _OWORD *v15; // rdx
  _OWORD *v16; // rax
  __int64 v18; // [rsp+50h] [rbp-C8h]
  POINT pt; // [rsp+58h] [rbp-C0h] BYREF
  __int64 DPITransformationMonitor; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v23[5]; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  LODWORD(v18) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23[0] = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  AdjustedPointerLocations = GetAdjustedPointerLocations(
                               *(_QWORD *)(a1 + 40),
                               *(_QWORD *)(a1 + 48),
                               *(_QWORD *)(a1 + 56),
                               *(_QWORD *)(a1 + 64),
                               a2,
                               (__int64)&pt,
                               (__int64)&v22,
                               (__int64)&v21,
                               (__int64)v23,
                               a3,
                               v18,
                               0LL);
  if ( (*((_DWORD *)PtiCurrentShared() + 320) & 0x2000) != 0 )
  {
    AdjustedPointerLocations = 0;
  }
  if ( a4 == 2 || a4 == 5 )
  {
    v25 = *(_OWORD *)(a1 + 112);
    v26 = *(_OWORD *)(a1 + 128);
  }
  v11 = HMValidateHandleNoSecure(*(_QWORD *)(a1 + 32), 1);
  if ( v11 && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 288LL) & 0xF) != 2 )
  {
    if ( !AdjustedPointerLocations )
    {
      pt = *(POINT *)(a1 + 40);
      v22 = *(_QWORD *)(a1 + 48);
      v21 = *(_QWORD *)(a1 + 56);
      v23[0] = *(_QWORD *)(a1 + 64);
    }
    DPITransformationMonitor = GetDPITransformationMonitor(pt, v11);
    v12 = PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&pt, 0LL, (__int64)&DPITransformationMonitor) | AdjustedPointerLocations;
    AdjustedPointerLocations = PhysicalToLogicalDPIPoint(
                                 (__int64)&v21,
                                 (__int64)&v21,
                                 0LL,
                                 (__int64)&DPITransformationMonitor) | v12;
    if ( a4 == 2 || a4 == 5 )
    {
      v13 = PhysicalToLogicalDPIRect((__int64)&v25, (__int64)&v25, 0LL, (__int64)&DPITransformationMonitor) | AdjustedPointerLocations;
      AdjustedPointerLocations = PhysicalToLogicalDPIRect(
                                   (__int64)&v26,
                                   (__int64)&v26,
                                   0LL,
                                   (__int64)&DPITransformationMonitor) | v13;
    }
    if ( *(_DWORD *)*gpDispInfo > 1u && a3 && !*(_DWORD *)(*(_QWORD *)(a3 + 16) + 1336LL) && *(_DWORD *)(a3 + 24) != 7 )
    {
      v24 = *(_OWORD *)(a3 + 176);
      RemapHimetricPointsForMultiMonDigitizers((__int64)&v24, DPITransformationMonitor, &v22, v23);
      AdjustedPointerLocations = 1;
    }
  }
  switch ( a4 )
  {
    case 1:
      if ( a5 != 96 )
      {
        goto LABEL_36;
      }
      v16 = (_OWORD *)a6;
      if ( a6 >= MmUserProbeAddress )
      {
        v16 = (_OWORD *)MmUserProbeAddress;
      }
      *v16 = *(_OWORD *)(a1 + 8);
      v16[1] = *(_OWORD *)(a1 + 24);
      v16[2] = *(_OWORD *)(a1 + 40);
      v16[3] = *(_OWORD *)(a1 + 56);
      v16[4] = *(_OWORD *)(a1 + 72);
      v16[5] = *(_OWORD *)(a1 + 88);
      goto LABEL_35;
    case 2:
      goto LABEL_27;
    case 3:
      if ( a5 != 120 )
      {
        goto LABEL_36;
      }
      v14 = a6;
      if ( a6 >= MmUserProbeAddress )
      {
        v14 = MmUserProbeAddress;
      }
      *(_OWORD *)v14 = *(_OWORD *)(a1 + 8);
      *(_OWORD *)(v14 + 16) = *(_OWORD *)(a1 + 24);
      *(_OWORD *)(v14 + 32) = *(_OWORD *)(a1 + 40);
      *(_OWORD *)(v14 + 48) = *(_OWORD *)(a1 + 56);
      *(_OWORD *)(v14 + 64) = *(_OWORD *)(a1 + 72);
      *(_OWORD *)(v14 + 80) = *(_OWORD *)(a1 + 88);
      *(_OWORD *)(v14 + 96) = *(_OWORD *)(a1 + 104);
      *(_QWORD *)(v14 + 112) = *(_QWORD *)(a1 + 120);
LABEL_35:
      v9 = 1;
      goto LABEL_36;
    case 5:
LABEL_27:
      if ( a5 != 144 )
      {
        goto LABEL_36;
      }
      v15 = (_OWORD *)a6;
      if ( a6 >= MmUserProbeAddress )
      {
        v15 = (_OWORD *)MmUserProbeAddress;
      }
      *v15 = *(_OWORD *)(a1 + 8);
      v15[1] = *(_OWORD *)(a1 + 24);
      v15[2] = *(_OWORD *)(a1 + 40);
      v15[3] = *(_OWORD *)(a1 + 56);
      v15[4] = *(_OWORD *)(a1 + 72);
      v15[5] = *(_OWORD *)(a1 + 88);
      v15[6] = *(_OWORD *)(a1 + 104);
      v15[7] = *(_OWORD *)(a1 + 120);
      v15[8] = *(_OWORD *)(a1 + 136);
      goto LABEL_35;
  }
  v9 = 0;
LABEL_36:
  if ( v9 )
  {
    if ( AdjustedPointerLocations )
    {
      *(POINT *)(a6 + 32) = pt;
      *(_QWORD *)(a6 + 40) = v22;
      *(_QWORD *)(a6 + 48) = v21;
      *(_QWORD *)(a6 + 56) = v23[0];
      if ( a4 == 2 || a4 == 5 )
      {
        *(_OWORD *)(a6 + 104) = v25;
        *(_OWORD *)(a6 + 120) = v26;
      }
    }
  }
  return v9;
}
