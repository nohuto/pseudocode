/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C009E944
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008B2D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009E550 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01ACFA4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C0264438 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1C008BF3C (IPSecDeRefNlInterface.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009EAEC (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C009EB18 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C009EB48 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecRefNlInterface @ 0x1C009EB88 (IPSecRefNlInterface.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01AD33C (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C01AD368 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01AD38C (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // ebx
  _DWORD *v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // r11d
  _BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r10d
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r10d
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r11d
  unsigned int v26; // r11d
  unsigned int v27; // r11d
  unsigned int v28; // r11d
  unsigned int v29; // r11d
  unsigned int v30; // r10d
  unsigned int v31; // r10d
  unsigned int v32; // edx
  int v33; // r10d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v9 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v9;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  if ( (*(_DWORD *)(a9 + 192) & 1) != 0 )
  {
    if ( *(_DWORD *)(a9 + 64) == 1 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C021E644, v25);
      _InterlockedAdd(&dword_1C021E648, v25);
    }
    if ( *(_DWORD *)(a9 + 64) == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C021E644, v26);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C021E648, v27);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C021E64C, v28);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v29);
    }
  }
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedAdd(&dword_1C021E644, v14);
    _InterlockedAdd(&dword_1C021E648, v14);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedAdd(&dword_1C021E644, v14);
    if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C021E648, v30);
    if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C021E64C, v31);
    if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
      _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v14);
  }
  v16 = 0LL;
  if ( ((unsigned __int8)*v13 & (unsigned __int8)v14) != 0 )
  {
    v32 = *(_DWORD *)(a9 + 64) - v14;
    if ( v32 )
    {
      if ( v32 != v14 )
        goto LABEL_7;
      v16 = (_BYTE *)(a9 + 72);
    }
    else
    {
      if ( a9 == -72 )
        goto LABEL_7;
      if ( *(_DWORD *)(a9 + 84) )
        goto LABEL_52;
    }
    if ( !v16 || !v16[5] )
      goto LABEL_7;
LABEL_52:
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v15);
  }
LABEL_7:
  if ( a3 && *(_DWORD *)(a3 + 12) || a4 && *(_BYTE *)(a4 + 5) )
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v14);
  if ( v16 && v16[4] && v16[6] )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v15);
  if ( a4 && *(_BYTE *)(a4 + 4) && *(_BYTE *)(a4 + 6) )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v14);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v17) = v19;
    IPsecItomModifyFlagsAtomic(v18, v19, v17);
    *(_DWORD *)(a9 + 64) = v33;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a3;
    *(_QWORD *)(a9 + 88) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a9 + 96) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v20) = v22;
    IPsecItomModifyFlagsAtomic(v21, v22, v20);
    *(_DWORD *)(a9 + 64) = 2;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a4;
    *(_OWORD *)(a9 + 88) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v21, v22, 0LL);
    *(_OWORD *)(a9 + 72) = 0LL;
    *(_OWORD *)(a9 + 88) = 0LL;
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    v24 = *(_QWORD *)(a9 + 56);
    if ( v24 )
    {
      IPSecDeRefNlInterface(v24, v23);
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
