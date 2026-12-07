/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 * Callers:
 *     IPSecDeleteInboundSa
 * Callees:
 *     __security_check_cookie
 *     IPSecClearSaAcquireNLBOnConnectionFailure
 *     IPSecGetFilterInReverseDirection
 *     IPSecLookupSaByIPAddresesAndFilter
 *     memset
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int128 v9; // xmm0
  int v10; // eax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v19[21]; // [rsp+80h] [rbp-80h] BYREF

  v16 = 0LL;
  memset(v19, 0, 0x148uLL);
  v2 = *(_OWORD *)(a1 + 1080);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_OWORD *)(a1 + 1064);
  v18[1] = v2;
  v4 = *(_OWORD *)(a1 + 1112);
  v18[0] = v3;
  v5 = *(_OWORD *)(a1 + 1096);
  v18[3] = v4;
  v18[2] = v5;
  IPSecGetFilterInReverseDirection((__int64)v18, (__int64)v19);
  v6 = *(_OWORD *)(a1 + 224);
  v7 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v19[4] = *(_QWORD *)(a1 + 296);
  v8 = *(_DWORD *)(a1 + 504);
  *(_OWORD *)((char *)&v19[5] + 8) = v6;
  DWORD2(v19[11]) = 1;
  v9 = *(_OWORD *)(a1 + 256);
  HIDWORD(v19[4]) = v8 | 0x100000;
  v10 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v19[6] + 8) = v7;
  LODWORD(v19[16]) = v10;
  *(_QWORD *)&v7 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v19[7] + 8) = v9;
  v11 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v19[8] + 1) = v7;
  v12 = *(_OWORD *)(a1 + 352);
  v19[10] = v11;
  v19[15] = v12;
  if ( !IPSecLookupSaByIPAddresesAndFilter(v19, 1u, &v16) )
  {
    v13 = v16;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 496), &LockHandle);
    v14 = *(_DWORD *)(v13 + 504);
    if ( (v14 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v13 + 504) = v14 | 0x10;
      IPSecClearSaAcquireNLBOnConnectionFailure(v13);
    }
    *(_DWORD *)(v13 + 504) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = *(_QWORD *)(v13 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 496), &LockHandle);
    *(_DWORD *)(v15 + 504) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
