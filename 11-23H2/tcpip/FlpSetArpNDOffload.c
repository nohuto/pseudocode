/*
 * XREFs of FlpSetArpNDOffload @ 0x1C01C2F74
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C008A544 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSetIpAddress @ 0x1C01C3260 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     RtlStringCbLengthW @ 0x1C0173DAC (RtlStringCbLengthW.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BC758 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  __int64 v8; // r14
  unsigned int v9; // edi
  unsigned int v11; // eax
  int v12; // edi
  const wchar_t *v13; // r11
  const void *v14; // r11
  size_t v15; // r8
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  __int128 v18; // xmm0
  unsigned int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  size_t pcbLength; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v24[64]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v24, 0, sizeof(v24));
  pcbLength = 0LL;
  v8 = 824LL;
  if ( a2 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 752);
  }
  else
  {
    v8 = 828LL;
    v9 = *(_DWORD *)(a1 + 756);
  }
  v24[0] = 15729024;
  v24[2] = 0x10000000;
  if ( a3 != -50265843 )
  {
    if ( (a4[3] & 8) != 0 )
      v12 = 0;
    else
      v12 = FlpNdisRequest(a1, 0, 1, a3, (__int64)a4 + 52, 4, 0LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    --*(_DWORD *)(v8 + a1);
    *((_DWORD *)a4 + 13) = 0;
    goto LABEL_34;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v11 = *(_DWORD *)(v8 + a1);
  if ( v11 < v9 )
  {
    *(_DWORD *)(v8 + a1) = v11 + 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = L"ARP Offload";
    if ( a2 != 2 )
      v13 = L"ND Offload";
    v12 = RtlStringCbLengthW(v13, 0x40uLL, &pcbLength);
    if ( v12 < 0 )
      goto LABEL_36;
    LOWORD(v24[4]) = pcbLength;
    memmove((char *)&v24[4] + 2, v14, (unsigned __int16)pcbLength + 2LL);
    v15 = 6LL;
    if ( a2 == 2 )
    {
      v24[42] = *((_DWORD *)a4 + 4);
      v16 = *(unsigned __int8 *)(a1 + 1002);
      v24[3] = 1;
      if ( (unsigned __int8)v16 < 6u )
        v15 = v16;
      v17 = &v24[43];
    }
    else
    {
      v18 = *a4;
      v19 = *(unsigned __int8 *)(a1 + 1002);
      v24[3] = 2;
      v20 = a4[1];
      *(_OWORD *)&v24[45] = v18;
      v21 = a4[2];
      *(_OWORD *)((char *)&v24[50] + 2) = v20;
      *(_OWORD *)((char *)&v24[54] + 2) = v21;
      if ( (unsigned __int8)v19 < 6u )
        v15 = v19;
      v17 = &v24[49];
    }
    memmove(v17, (const void *)(a1 + 1316), v15);
    v12 = FlpNdisRequest(a1, 0, 1, -50265843, (__int64)v24, 256, 0LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    if ( v12 )
    {
      if ( v12 >= 0 )
        v12 = -1073741823;
      --*(_DWORD *)(v8 + a1);
    }
    else
    {
      *((_DWORD *)a4 + 13) = v24[37];
    }
LABEL_34:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v12 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
    goto LABEL_36;
  }
  v12 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_36:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
}
