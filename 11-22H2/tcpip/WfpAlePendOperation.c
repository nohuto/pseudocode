/*
 * XREFs of WfpAlePendOperation @ 0x1C016A740
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0085814 (IppInspectReferenceLocalAddress.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAlePendOperation(__int64 a1, PKSPIN_LOCK *a2)
{
  int v2; // esi
  int v5; // r8d
  __int64 v6; // rcx
  PKSPIN_LOCK v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  PKSPIN_LOCK v10; // rax
  _OWORD *v11; // rcx
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+28h] [rbp-18h]
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp+20h] BYREF

  v2 = 0;
  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    v5 = -1073741811;
    goto LABEL_29;
  }
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v5 = -1071513341;
LABEL_29:
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlePendOperation", v5);
    goto LABEL_30;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 && !WfpAleReferenceEndpoint(v6, 12) )
  {
    v5 = -1073741823;
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( !*(_DWORD *)(a1 + 84) )
      *(_DWORD *)(a1 + 84) = 1;
    v7 = (PKSPIN_LOCK)a1;
    goto LABEL_26;
  }
  v7 = *(PKSPIN_LOCK *)(a1 + 336);
  if ( v7 )
  {
LABEL_26:
    SpinLock = v7;
    goto LABEL_27;
  }
  v8 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &SpinLock);
  v2 = v8;
  if ( !v8 )
  {
    v7 = SpinLock;
    v9 = 2LL;
    v10 = SpinLock;
    v11 = (_OWORD *)a1;
    do
    {
      *(_OWORD *)v10 = *v11;
      *((_OWORD *)v10 + 1) = v11[1];
      *((_OWORD *)v10 + 2) = v11[2];
      *((_OWORD *)v10 + 3) = v11[3];
      *((_OWORD *)v10 + 4) = v11[4];
      *((_OWORD *)v10 + 5) = v11[5];
      *((_OWORD *)v10 + 6) = v11[6];
      v10 += 16;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v10 = *v11;
    *((_OWORD *)v10 + 1) = v11[1];
    *((_OWORD *)v10 + 2) = v11[2];
    *((_OWORD *)v10 + 3) = v11[3];
    *((_OWORD *)v10 + 4) = v11[4];
    v7[22] = 0LL;
    v7[21] = 0LL;
    v13 = WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v7 + 11));
    v2 = v13;
    if ( !v13 )
    {
      v14 = v7[26];
      if ( v14 )
        WfpAleReferenceEndpoint(v14, 12);
      v15 = *((_DWORD *)v7 + 3);
      if ( v15 == 5 || v15 == 3 )
      {
        v16 = v7[28];
      }
      else
      {
        if ( v15 != 4 )
        {
LABEL_22:
          KeInitializeSpinLock(v7);
          *(_QWORD *)(a1 + 336) = v7;
          *((_DWORD *)v7 + 2) = 1;
          *((_DWORD *)v7 + 21) = 1;
LABEL_27:
          *((_BYTE *)v7 + 81) = 1;
          *(_BYTE *)(a1 + 81) = 1;
          _InterlockedIncrement((volatile signed __int32 *)v7 + 21);
          *a2 = SpinLock;
          goto LABEL_30;
        }
        v16 = v7[27];
      }
      v18 = v16;
      v19 = 0LL;
      IppInspectReferenceLocalAddress(0, 0, &v18);
      goto LABEL_22;
    }
  }
LABEL_30:
  if ( v2 < 0 )
    WfpReportStatus(v2, (int)"WfpAlePendOperation", 8074);
  return (unsigned int)v2;
}
