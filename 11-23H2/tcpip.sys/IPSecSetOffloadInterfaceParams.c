/*
 * XREFs of IPSecSetOffloadInterfaceParams
 * Callers:
 *     IPSecDestroyItomIfdb
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     IPSecCapabilityHasIPsecLSOOffloadV2
 *     IPSecCapabilityHasIPsecOffloadV1
 *     IPSecCapabilityHasIPsecOffloadV2
 *     IPSecCapabilityHasIPv4IPsecOffloadV2
 *     IPSecCapabilityHasIPv6IPsecOffloadV2
 *     IPSecDeRefNlInterface
 *     IPsecItomModifyFlagsAtomic
 *     IPSecRefNlInterface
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
  __int64 v16; // rcx
  _BYTE *v17; // rcx
  signed __int32 *v18; // r9
  int v19; // r10d
  signed __int32 *v20; // r9
  int v21; // r10d
  __int64 v22; // rcx
  unsigned int v23; // r11d
  __int64 v24; // rcx
  unsigned int v25; // r11d
  __int64 v26; // rcx
  unsigned int v27; // r11d
  __int64 v28; // rcx
  unsigned int v29; // r11d
  unsigned int v30; // r11d
  __int64 v31; // rcx
  unsigned int v32; // r10d
  __int64 v33; // rcx
  unsigned int v34; // r10d
  unsigned int v35; // edx
  int v36; // r10d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v9 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v9;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
  {
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  }
  if ( (*(_DWORD *)(a9 + 192) & 1) != 0 )
  {
    if ( *(_DWORD *)(a9 + 64) == 1 && IPSecCapabilityHasIPsecOffloadV1(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C021E644, v23);
      _InterlockedAdd(&dword_1C021E648, v23);
    }
    if ( *(_DWORD *)(a9 + 64) == 2 && IPSecCapabilityHasIPsecOffloadV2(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C021E644, v25);
      if ( IPSecCapabilityHasIPv4IPsecOffloadV2(v24) )
      {
        _InterlockedAdd(&dword_1C021E648, v27);
      }
      if ( IPSecCapabilityHasIPv6IPsecOffloadV2(v26) )
      {
        _InterlockedAdd(&dword_1C021E64C, v29);
      }
      if ( IPSecCapabilityHasIPsecLSOOffloadV2(v28) )
      {
        _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v30);
      }
    }
  }
  if ( IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedAdd(&dword_1C021E644, v14);
    _InterlockedAdd(&dword_1C021E648, v14);
  }
  else if ( IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedAdd(&dword_1C021E644, v14);
    if ( IPSecCapabilityHasIPv4IPsecOffloadV2(v16) )
    {
      _InterlockedAdd(&dword_1C021E648, v32);
    }
    if ( IPSecCapabilityHasIPv6IPsecOffloadV2(v31) )
    {
      _InterlockedAdd(&dword_1C021E64C, v34);
    }
    if ( IPSecCapabilityHasIPsecLSOOffloadV2(v33) )
    {
      _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v14);
    }
  }
  v17 = 0LL;
  if ( ((unsigned __int8)*v13 & (unsigned __int8)v14) != 0 )
  {
    v35 = *(_DWORD *)(a9 + 64) - v14;
    if ( v35 )
    {
      if ( v35 != v14 )
      {
        goto LABEL_7;
      }
      v17 = (_BYTE *)(a9 + 72);
    }
    else
    {
      if ( a9 == -72 )
      {
        goto LABEL_7;
      }
      if ( *(_DWORD *)(a9 + 84) )
      {
        goto LABEL_52;
      }
    }
    if ( !v17 || !v17[5] )
    {
      goto LABEL_7;
    }
LABEL_52:
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v15);
  }
LABEL_7:
  if ( a3 && *(_DWORD *)(a3 + 12) || a4 && *(_BYTE *)(a4 + 5) )
  {
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v14);
  }
  if ( v17 && v17[4] && v17[6] )
  {
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v15);
  }
  if ( a4 && *(_BYTE *)(a4 + 4) && *(_BYTE *)(a4 + 6) )
  {
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v14);
  }
  if ( IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    IPsecItomModifyFlagsAtomic(v18, v19, v19);
    *(_DWORD *)(a9 + 64) = v36;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a3;
    *(_QWORD *)(a9 + 88) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a9 + 96) = *(_DWORD *)(a3 + 24);
  }
  else if ( IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    IPsecItomModifyFlagsAtomic(v20, v21, v21);
    *(_DWORD *)(a9 + 64) = 2;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a4;
    *(_OWORD *)(a9 + 88) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v20, v21, 0);
    *(_OWORD *)(a9 + 72) = 0LL;
    *(_OWORD *)(a9 + 88) = 0LL;
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
    {
      IPSecRefNlInterface(a8);
    }
    v22 = *(_QWORD *)(a9 + 56);
    if ( v22 )
    {
      IPSecDeRefNlInterface(v22);
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
    {
      *(_QWORD *)(a9 + 56) = a8;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
