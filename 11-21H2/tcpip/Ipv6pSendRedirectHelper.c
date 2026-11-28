/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C01A83D0
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C01A83A0 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0041428 (IppFindLinkLocalUnicastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppAllocateIcmpError @ 0x1C008BAD8 (IppAllocateIcmpError.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

char __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // rbx
  unsigned int v9; // edi
  __int64 v10; // rax
  size_t v11; // rsi
  unsigned int v13; // esi
  unsigned int v14; // r14d
  __int64 v15; // rdi
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  size_t v18; // r8
  __int64 v19; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v21; // [rsp+61h] [rbp-9Fh]
  _QWORD *v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h]
  _QWORD v28[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v27 = a2;
  v25 = a4;
  NewIrql = 0;
  v7 = *(_QWORD *)(v4 + 8);
  v23 = 0LL;
  v22 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(v7 + 48);
  v11 = *(unsigned __int8 *)(v10 + 10);
  v21 = *(_BYTE *)(v10 + 10);
  v26 = 0LL;
  memset(v28, 0, 0xC8uLL);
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
    v13 = *(_DWORD *)(a4 + 24);
    if ( v9 + 80 + v13 + 8 <= 0x500 )
    {
      v14 = ((v13 + 7) & 0xFFFFFFF8) - v13;
    }
    else
    {
      v13 = 1272 - (v9 + 80);
      v14 = 0;
    }
    if ( (int)IppAllocateIcmpError(
                &v23,
                (PVOID *)&v22,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 8LL) + 40,
                v14 + v13 + 8 + v9 + 40) >= 0 )
    {
      v16 = v22;
      *v22 = 137LL;
      v17 = v16 + 5;
      *(_OWORD *)(v16 + 1) = *(_OWORD *)(a3 + 136);
      *(_OWORD *)(v16 + 3) = *a1;
      if ( v9 )
      {
        v18 = v21;
        *(_BYTE *)v17 = 2;
        *((_BYTE *)v16 + 41) = v9 >> 3;
        memmove((char *)v16 + 42, Src, v18);
        v17 = (_QWORD *)((char *)v17 + v9);
      }
      v19 = v25;
      *(_BYTE *)v17 = 4;
      *((_BYTE *)v17 + 1) = (v14 + v13 + 8) >> 3;
      *(_DWORD *)((char *)v17 + 2) = 0;
      *((_WORD *)v17 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v19 + 32), *(unsigned int *)(v19 + 40), v17 + 1, v13, &v26);
      memset((char *)v17 + v13 + 8, 0, v14);
      v15 = LinkLocalUnicastAddress;
      v28[0] = v23;
      LOWORD(v28[7]) = 58;
      v28[18] = v27;
      LODWORD(v28[17]) = scopeid_unspecified;
      v28[3] = &Ipv6pNdSessionState;
      LOWORD(v28[6]) = 2;
      v28[14] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv6Global, qword_1C02062D8, v28);
      ++dword_1C020A368;
      ++dword_1C020A594;
    }
    else
    {
      v15 = LinkLocalUnicastAddress;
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
    return IppDereferenceLocalAddress(v15);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 400));
    KeLowerIrql(NewIrql);
    return LogIcmpSendDrop(
             (__int64)&Ipv6Global,
             137,
             0,
             10,
             37,
             **(_DWORD **)v7,
             0LL,
             a1,
             (_DWORD *)v7,
             0LL,
             0,
             -536854028);
  }
}
