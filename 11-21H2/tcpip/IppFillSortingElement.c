/*
 * XREFs of IppFillSortingElement @ 0x1C0041978
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppLookupPrefixPolicy @ 0x1C0041CC8 (IppLookupPrefixPolicy.c)
 *     CommonPrefixLength @ 0x1C0041E20 (CommonPrefixLength.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C0041E8C (IppProcessInternetConnectivityFlags.c)
 *     IppGetRouteKey @ 0x1C0041F60 (IppGetRouteKey.c)
 *     IppAddressFromNextHop @ 0x1C00421BC (IppAddressFromNextHop.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppFindWolContext @ 0x1C0093B38 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  __int64 v12; // r8
  _BYTE *v13; // rbx
  char v14; // dl
  char v15; // cl
  char v16; // al
  void *v17; // r12
  char v18; // dl
  char v19; // r15
  unsigned __int8 v20; // al
  int v21; // r15d
  char v22; // dl
  int v23; // eax
  __int64 WolContext; // rax
  _DWORD Size[3]; // [rsp+24h] [rbp-9Dh] BYREF
  int v26; // [rsp+30h] [rbp-91h]
  void *Buf1; // [rsp+38h] [rbp-89h]
  _OWORD v28[3]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v29[80]; // [rsp+70h] [rbp-51h] BYREF

  v26 = a3;
  Buf1 = a4;
  *(_QWORD *)&Size[1] = 0LL;
  memset(v28, 0, sizeof(v28));
  memset(v29, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = (_DWORD *)IppAddressFromNextHop(a6);
  v11 = v26;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = v11;
  *(_WORD *)(a1 + 8) = 0;
  Size[0] = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(*(_QWORD *)(a6 + 8) + 416LL);
  v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 20LL) != 131 ? 0 : 0x80;
  *(_BYTE *)(a1 + 8) = v14;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, a1 + 8);
      v14 = *(_BYTE *)(a1 + 8);
      v12 = Size[0];
    }
    if ( *(_BYTE *)(a6 + 68)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 88LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 411LL) & 8) != 0 )
    {
      *v13 = v14 | 1;
    }
  }
  if ( (int *)v9 == &Ipv4Global && *(_DWORD *)Buf1 != *Hop )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(Hop, **(_QWORD **)(a5 + 16), v12);
  if ( !memcmp(Buf1, Hop, Size[0]) || (v23 = memcmp((const void *)(a5 + 180), Hop, Size[0]), v15 = 2, !v23) )
    v15 = 0;
  *(_BYTE *)(a1 + 9) = v15 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 176);
  if ( a7 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      IppGetRouteKey(a7, v28);
      v16 = BYTE8(v28[0]);
    }
    else
    {
      IppGetRouteKey(a7, v29);
      v16 = v29[20];
    }
    *(_BYTE *)(a1 + 36) = v16;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v17 = Buf1;
  *(_DWORD *)(a1 + 40) = v26;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v17);
  v18 = *v13 & 0xDF | (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *v13 = v18;
  v19 = v18 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  *v13 = v19;
  v20 = CommonPrefixLength(v17, **(_QWORD **)(a5 + 16), Size[0]);
  *(_BYTE *)(a1 + 21) = v20;
  if ( v20 == 8 * Size[0] )
    *v13 = v19 | 0x10;
  if ( (unsigned int)v20 > *(_DWORD *)(a5 + 160) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 160);
  if ( *(_BYTE *)(v9 + 19721) )
    *(_BYTE *)(a1 + 21) = 0;
  IppLookupPrefixPolicy(v17, Size[0], &Size[1]);
  v21 = Size[2];
  *(_DWORD *)(a1 + 16) = Size[1];
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v17);
  IppLookupPrefixPolicy(**(_QWORD **)(a5 + 16), Size[0], &Size[1]);
  if ( v21 != Size[2] && v21 != -1 && Size[2] != -1 )
    *v13 |= 8u;
  v22 = *v13 & 0xFD | (*(_BYTE *)(a1 + 20) != *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28 ? 2 : 0);
  *v13 = v22;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *v13 = v22 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(a5 + 8) + 392LL));
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 400LL));
      KeLowerIrql(0);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
