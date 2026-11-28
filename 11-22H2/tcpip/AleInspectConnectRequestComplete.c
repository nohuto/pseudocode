/*
 * XREFs of AleInspectConnectRequestComplete @ 0x1C0164040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C00DDEA2 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x1C0163D64 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x1C0164470 (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1C01665C0 (AlepValidateConnectRedirectLayerData.c)
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  int RedirectRecord; // r15d
  _OWORD *v12; // rax
  ULONG_PTR *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  _QWORD *v16; // r14
  ULONG_PTR *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r9
  _OWORD *v20; // rax
  __int64 v21; // rdx
  ULONG_PTR *v22; // rcx
  __int128 v23; // xmm1
  __int64 *v24; // r9
  bool v25; // zf
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter1[42]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v31[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v32; // [rsp+1F0h] [rbp+F0h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = (__int64)a5;
  v28 = (__int64)a5;
  v29 = a4;
  v32 = 0LL;
  RedirectRecord = 0;
  memset(v31, 0, sizeof(v31));
  memset(BugCheckParameter1, 0, 0x148uLL);
  LOBYTE(v27) = 0;
  if ( a5 )
  {
    v12 = a5;
    v13 = BugCheckParameter1;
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
        AleInspectAdjustModifiedLayerDataLocalAddress((__int64)BugCheckParameter1, BugCheckParameter1);
      RedirectRecord = AlepCreateRedirectRecord(
                         *(PKSPIN_LOCK *)(v6 + 8),
                         (__int64)BugCheckParameter1,
                         BugCheckParameter1[33],
                         BugCheckParameter1[36],
                         BugCheckParameter1[37],
                         BugCheckParameter1[38],
                         *(_QWORD *)(a1 + 112),
                         (__int64)&v27,
                         v6 + 312);
      if ( RedirectRecord >= 0 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 52LL), 0x2000u);
    }
  }
  else
  {
    v16 = (_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = a6;
    v17 = (ULONG_PTR *)(a1 + 104);
    *(_BYTE *)(a1 + 73) = 1;
    *(_BYTE *)(a1 + 96) = 0;
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
    do
    {
      v18 = v28;
      *v17 = 0LL;
      v19 = v29;
      if ( v18 )
        v19 = v18;
      RedirectRecord = KfdClassify(*a2, a2, a3, v19, a1, v31);
      if ( RedirectRecord < 0 )
        goto LABEL_29;
      if ( *(_BYTE *)(a1 + 96) )
        goto LABEL_32;
      v20 = (_OWORD *)*v17;
      if ( *v17 )
      {
        v21 = 2LL;
        v28 = *v17;
        v22 = BugCheckParameter1;
        do
        {
          *(_OWORD *)v22 = *v20;
          *((_OWORD *)v22 + 1) = v20[1];
          *((_OWORD *)v22 + 2) = v20[2];
          *((_OWORD *)v22 + 3) = v20[3];
          *((_OWORD *)v22 + 4) = v20[4];
          *((_OWORD *)v22 + 5) = v20[5];
          *((_OWORD *)v22 + 6) = v20[6];
          v22 += 16;
          v23 = v20[7];
          v20 += 8;
          *((_OWORD *)v22 - 1) = v23;
          --v21;
        }
        while ( v21 );
        *(_OWORD *)v22 = *v20;
        *((_OWORD *)v22 + 1) = v20[1];
        *((_OWORD *)v22 + 2) = v20[2];
        *((_OWORD *)v22 + 3) = v20[3];
        v22[8] = *((_QWORD *)v20 + 8);
        AlepValidateConnectRedirectLayerData((ULONG_PTR)BugCheckParameter1);
      }
    }
    while ( *v17 );
    if ( !gAleLocalAddrRedirectEnabled )
    {
LABEL_23:
      v7 = v28;
      goto LABEL_24;
    }
    v24 = &v28;
    if ( !v28 )
      v24 = &v29;
    RedirectRecord = AleInspectConnectRequestProcessLocalAddressRedirection(
                       a1,
                       (_DWORD)a2,
                       a3,
                       (_DWORD)v24,
                       (__int64)BugCheckParameter1);
    if ( RedirectRecord >= 0 )
    {
      if ( *(_BYTE *)(a1 + 96) )
        goto LABEL_32;
      v7 = *v17;
      if ( v7 )
      {
        v28 = v7;
        goto LABEL_24;
      }
      goto LABEL_23;
    }
  }
LABEL_29:
  *(_DWORD *)(v6 + 40) = RedirectRecord;
  v25 = (_BYTE)v27 == 0;
  *(_BYTE *)(v6 + 44) = v28 != 0;
  if ( !v25 )
  {
    *(_OWORD *)(v6 + 48) = *(_OWORD *)BugCheckParameter1;
    *(_OWORD *)(v6 + 64) = *(_OWORD *)&BugCheckParameter1[2];
    *(_OWORD *)(v6 + 80) = *(_OWORD *)&BugCheckParameter1[4];
    *(_OWORD *)(v6 + 96) = *(_OWORD *)&BugCheckParameter1[6];
    *(_OWORD *)(v6 + 112) = *(_OWORD *)&BugCheckParameter1[8];
    *(_OWORD *)(v6 + 128) = *(_OWORD *)&BugCheckParameter1[10];
    *(_OWORD *)(v6 + 144) = *(_OWORD *)&BugCheckParameter1[12];
    *(_OWORD *)(v6 + 160) = *(_OWORD *)&BugCheckParameter1[14];
  }
  v17 = (ULONG_PTR *)(a1 + 104);
  *(_OWORD *)(v6 + 176) = *(_OWORD *)&BugCheckParameter1[16];
  v16 = (_QWORD *)(a1 + 80);
  *(_OWORD *)(v6 + 192) = *(_OWORD *)&BugCheckParameter1[18];
  *(_OWORD *)(v6 + 208) = *(_OWORD *)&BugCheckParameter1[20];
  *(_OWORD *)(v6 + 224) = *(_OWORD *)&BugCheckParameter1[22];
  *(_OWORD *)(v6 + 240) = *(_OWORD *)&BugCheckParameter1[24];
  *(_OWORD *)(v6 + 256) = *(_OWORD *)&BugCheckParameter1[26];
  *(_OWORD *)(v6 + 272) = *(_OWORD *)&BugCheckParameter1[28];
  *(_OWORD *)(v6 + 288) = *(_OWORD *)&BugCheckParameter1[30];
  *(_QWORD *)(v6 + 304) = BugCheckParameter1[32];
LABEL_32:
  AlepCleanupModifiedConnectRedirectLayerData(*v17);
  return FeReleaseCalloutContextList(*v16);
}
