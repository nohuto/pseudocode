/*
 * XREFs of IppPendPacket @ 0x1C0048BC0
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A29B0 (IppCreateLoopbackSplitList.c)
 *     IppStrongPendPacket @ 0x1C0191054 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppPendPacket(__int64 a1)
{
  _QWORD *v1; // rbx
  char *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdx
  _OWORD *v6; // rcx
  __int64 v7; // r8
  __int128 *v8; // rax
  __int128 v9; // xmm0
  char v10; // al
  __int64 v11; // r8
  char v12; // cl
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v16; // r8
  __int64 v17; // rdx

  v1 = (_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_10;
  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
    PplpLazyInitializeLookasideList(IppControlPool, v2 + 64);
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( v3 )
  {
    v6 = v3;
    v7 = 2LL;
    v8 = (__int128 *)v1;
    do
    {
      v9 = *v8;
      v8 += 8;
      *v6 = v9;
      v6 += 8;
      *(v6 - 7) = *(v8 - 7);
      *(v6 - 6) = *(v8 - 6);
      *(v6 - 5) = *(v8 - 5);
      *(v6 - 4) = *(v8 - 4);
      *(v6 - 3) = *(v8 - 3);
      *(v6 - 2) = *(v8 - 2);
      *(v6 - 1) = *(v8 - 1);
      --v7;
    }
    while ( v7 );
    *v6 = *v8;
    v6[1] = v8[1];
    v6[2] = v8[2];
    v6[3] = v8[3];
    *((_QWORD *)v6 + 8) = *((_QWORD *)v8 + 8);
    if ( (_QWORD *)v1[30] == v1 + 28 )
      v5[30] = v5 + 28;
    *((_BYTE *)v5 + 177) |= 1u;
    v1 = v5;
    *v5 = 0LL;
LABEL_10:
    v10 = *((_BYTE *)v1 + 176);
    if ( (v10 & 0x10) != 0 && *((char *)v1 + 178) >= 0 )
    {
      v11 = v1[25];
      if ( v11 )
      {
        if ( (v10 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 80));
          *(_DWORD *)(v11 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v1 + 176) |= 0x20u;
          v10 = *((_BYTE *)v1 + 176);
        }
        v12 = v10;
        goto LABEL_16;
      }
      v16 = v1[27];
      v12 = *((_BYTE *)v1 + 176);
      if ( !v16 || (v10 & 0x40) != 0 )
      {
LABEL_16:
        v13 = v1[26];
        if ( v13 && v12 >= 0 )
        {
          if ( *(_DWORD *)v13 == 1634496585 )
          {
            v14 = *(_QWORD *)(v13 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v14
                                              + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v13 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
          }
          *((_BYTE *)v1 + 176) |= 0x80u;
        }
        return v1;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1LL);
    }
    else
    {
      v17 = v1[27];
      v12 = *((_BYTE *)v1 + 176);
      if ( !v17 || (v10 & 0x40) != 0 )
        goto LABEL_16;
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
    }
    *((_BYTE *)v1 + 176) |= 0x40u;
    v12 = *((_BYTE *)v1 + 176);
    goto LABEL_16;
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"control for pend packet (IPNG)");
  return 0LL;
}
