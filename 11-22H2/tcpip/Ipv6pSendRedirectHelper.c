/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C01B4A60
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C01B4A30 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB774 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppAllocateIcmpError @ 0x1C019067C (IppAllocateIcmpError.c)
 *     LogIcmpSendDrop @ 0x1C019F910 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // rbx
  unsigned int v9; // edi
  __int64 v10; // rax
  size_t v11; // rsi
  unsigned int v12; // esi
  unsigned int v13; // r14d
  __int64 v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  size_t v17; // r8
  __int64 v18; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v20; // [rsp+61h] [rbp-9Fh]
  _QWORD *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h]
  _QWORD v27[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v26 = a2;
  v24 = a4;
  NewIrql = 0;
  v7 = *(_QWORD *)(v4 + 8);
  v22 = 0LL;
  v21 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(v7 + 48);
  v11 = *(unsigned __int8 *)(v10 + 10);
  v20 = *(_BYTE *)(v10 + 10);
  v25 = 0LL;
  memset(v27, 0, 0xC8uLL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 392), &NewIrql);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
  if ( LinkLocalUnicastAddress )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 36LL) & 0x210) == 0x10 && *(_DWORD *)(a3 + 64) != 1 )
    {
      memmove(Src, (const void *)(a3 + 152), v11);
      v9 = v11 + 2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 400));
    KeLowerIrql(NewIrql);
    v12 = *(_DWORD *)(a4 + 24);
    if ( v9 + 80 + v12 + 8 <= 0x500 )
    {
      v13 = ((v12 + 7) & 0xFFFFFFF8) - v12;
    }
    else
    {
      v12 = 1272 - (v9 + 80);
      v13 = 0;
    }
    if ( (int)IppAllocateIcmpError(
                &v22,
                (PVOID *)&v21,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 8LL) + 40,
                v13 + v12 + 8 + v9 + 40) >= 0 )
    {
      v15 = v21;
      *v21 = 137LL;
      v16 = v15 + 5;
      *(_OWORD *)(v15 + 1) = *(_OWORD *)(a3 + 136);
      *(_OWORD *)(v15 + 3) = *a1;
      if ( v9 )
      {
        v17 = v20;
        *(_BYTE *)v16 = 2;
        *((_BYTE *)v15 + 41) = v9 >> 3;
        memmove((char *)v15 + 42, Src, v17);
        v16 = (_QWORD *)((char *)v16 + v9);
      }
      v18 = v24;
      *(_BYTE *)v16 = 4;
      *((_BYTE *)v16 + 1) = (v13 + v12 + 8) >> 3;
      *(_DWORD *)((char *)v16 + 2) = 0;
      *((_WORD *)v16 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v18 + 32), *(unsigned int *)(v18 + 40), v16 + 1, v12, &v25);
      memset((char *)v16 + v12 + 8, 0, v13);
      v14 = LinkLocalUnicastAddress;
      v27[0] = v22;
      LOWORD(v27[7]) = 58;
      v27[18] = v26;
      LODWORD(v27[17]) = scopeid_unspecified;
      v27[3] = &Ipv6pNdSessionState;
      LOWORD(v27[6]) = 2;
      v27[14] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv6Global, qword_1C020F288, v27);
      ++dword_1C0213318;
      ++dword_1C0213544;
    }
    else
    {
      v14 = LinkLocalUnicastAddress;
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        137,
        0,
        35,
        154,
        **(_DWORD **)v7,
        **(_QWORD **)(LinkLocalUnicastAddress + 16),
        a1,
        (_DWORD *)v7,
        0LL,
        0,
        -536854028);
    }
    IppDereferenceLocalAddress(v14);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 400));
    KeLowerIrql(NewIrql);
    LogIcmpSendDrop((__int64)&Ipv6Global, 137, 0, 10, 37, **(_DWORD **)v7, 0LL, a1, (_DWORD *)v7, 0LL, 0, -536854028);
  }
}
