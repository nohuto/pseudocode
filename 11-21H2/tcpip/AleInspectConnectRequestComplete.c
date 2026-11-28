/*
 * XREFs of AleInspectConnectRequestComplete @ 0x1C01551E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x1C0154F24 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x1C01555FC (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0156B0C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        _OWORD *a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  int RedirectRecord; // r14d
  _OWORD *v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  _OWORD *v16; // rdx
  _OWORD *v17; // r9
  __int64 *v18; // rcx
  _OWORD *v19; // rax
  __int64 v20; // r8
  __int128 v21; // xmm1
  __int64 *v22; // r9
  bool v23; // zf
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _OWORD *v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28[42]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v29[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v30; // [rsp+1F0h] [rbp+F0h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = (__int64)a5;
  v26 = (__int64)a5;
  v27 = a4;
  v30 = 0LL;
  RedirectRecord = 0;
  memset(v29, 0, sizeof(v29));
  memset(v28, 0, 0x148uLL);
  LOBYTE(v25) = 0;
  if ( a5 )
  {
    v12 = a5;
    v13 = v28;
    v14 = 2LL;
    do
    {
      *(_OWORD *)v13 = *v12;
      *((_OWORD *)v13 + 1) = v12[1];
      *((_OWORD *)v13 + 2) = v12[2];
      *((_OWORD *)v13 + 3) = v12[3];
      *((_OWORD *)v13 + 4) = v12[4];
      *((_OWORD *)v13 + 5) = v12[5];
      *((_OWORD *)v13 + 6) = v12[6];
      v13 += 16;
      v15 = v12[7];
      v12 += 8;
      *((_OWORD *)v13 - 1) = v15;
      --v14;
    }
    while ( v14 );
    *(_OWORD *)v13 = *v12;
    *((_OWORD *)v13 + 1) = v12[1];
    *((_OWORD *)v13 + 2) = v12[2];
    *((_OWORD *)v13 + 3) = v12[3];
    v13[8] = *((_QWORD *)v12 + 8);
  }
  if ( *(_BYTE *)(a1 + 74) == 1 )
  {
LABEL_24:
    if ( v7 )
    {
      if ( *(_BYTE *)(a1 + 74) == 1 )
        AleInspectAdjustModifiedLayerDataLocalAddress((__int64)v28, v28);
      RedirectRecord = AlepCreateRedirectRecord(
                         *(PKSPIN_LOCK *)(v6 + 8),
                         (__int64)v28,
                         v28[33],
                         v28[36],
                         v28[37],
                         v28[38],
                         *(_QWORD *)(a1 + 112),
                         (__int64)&v25,
                         v6 + 312);
      if ( RedirectRecord >= 0 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 52LL), 0x2000u);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 80) = a6;
    *(_BYTE *)(a1 + 73) = 1;
    *(_BYTE *)(a1 + 96) = 0;
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
    v16 = (_OWORD *)v26;
    while ( 1 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v17 = v27;
      if ( v16 )
        v17 = v16;
      RedirectRecord = KfdClassify(*a2, a2, a3, v17, a1, v29);
      if ( RedirectRecord < 0 )
        break;
      if ( *(_BYTE *)(a1 + 96) )
        goto LABEL_32;
      v16 = *(_OWORD **)(a1 + 104);
      if ( !v16 )
      {
        if ( !gAleLocalAddrRedirectEnabled )
        {
          v7 = v26;
          goto LABEL_24;
        }
        v22 = &v26;
        if ( !v26 )
          v22 = (__int64 *)&v27;
        RedirectRecord = AleInspectConnectRequestProcessLocalAddressRedirection(
                           a1,
                           (_DWORD)a2,
                           a3,
                           (_DWORD)v22,
                           (__int64)v28);
        if ( RedirectRecord >= 0 )
        {
          if ( *(_BYTE *)(a1 + 96) )
            goto LABEL_32;
          v7 = v26;
          if ( *(_QWORD *)(a1 + 104) )
            v7 = *(_QWORD *)(a1 + 104);
          v26 = v7;
          goto LABEL_24;
        }
        break;
      }
      v26 = *(_QWORD *)(a1 + 104);
      v18 = v28;
      v19 = v16;
      v20 = 2LL;
      do
      {
        *(_OWORD *)v18 = *v19;
        *((_OWORD *)v18 + 1) = v19[1];
        *((_OWORD *)v18 + 2) = v19[2];
        *((_OWORD *)v18 + 3) = v19[3];
        *((_OWORD *)v18 + 4) = v19[4];
        *((_OWORD *)v18 + 5) = v19[5];
        *((_OWORD *)v18 + 6) = v19[6];
        v18 += 16;
        v21 = v19[7];
        v19 += 8;
        *((_OWORD *)v18 - 1) = v21;
        --v20;
      }
      while ( v20 );
      *(_OWORD *)v18 = *v19;
      *((_OWORD *)v18 + 1) = v19[1];
      *((_OWORD *)v18 + 2) = v19[2];
      *((_OWORD *)v18 + 3) = v19[3];
      v18[8] = *((_QWORD *)v19 + 8);
    }
  }
  *(_DWORD *)(v6 + 40) = RedirectRecord;
  v23 = (_BYTE)v25 == 0;
  *(_BYTE *)(v6 + 44) = v26 != 0;
  if ( !v23 )
  {
    *(_OWORD *)(v6 + 48) = *(_OWORD *)v28;
    *(_OWORD *)(v6 + 64) = *(_OWORD *)&v28[2];
    *(_OWORD *)(v6 + 80) = *(_OWORD *)&v28[4];
    *(_OWORD *)(v6 + 96) = *(_OWORD *)&v28[6];
    *(_OWORD *)(v6 + 112) = *(_OWORD *)&v28[8];
    *(_OWORD *)(v6 + 128) = *(_OWORD *)&v28[10];
    *(_OWORD *)(v6 + 144) = *(_OWORD *)&v28[12];
    *(_OWORD *)(v6 + 160) = *(_OWORD *)&v28[14];
  }
  *(_OWORD *)(v6 + 176) = *(_OWORD *)&v28[16];
  *(_OWORD *)(v6 + 192) = *(_OWORD *)&v28[18];
  *(_OWORD *)(v6 + 208) = *(_OWORD *)&v28[20];
  *(_OWORD *)(v6 + 224) = *(_OWORD *)&v28[22];
  *(_OWORD *)(v6 + 240) = *(_OWORD *)&v28[24];
  *(_OWORD *)(v6 + 256) = *(_OWORD *)&v28[26];
  *(_OWORD *)(v6 + 272) = *(_OWORD *)&v28[28];
  *(_OWORD *)(v6 + 288) = *(_OWORD *)&v28[30];
  *(_QWORD *)(v6 + 304) = v28[32];
LABEL_32:
  AlepCleanupModifiedConnectRedirectLayerData(*(_QWORD *)(a1 + 104));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 80));
}
