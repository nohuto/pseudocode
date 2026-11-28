/*
 * XREFs of IppFillPathInformation @ 0x1C0031B00
 * Callers:
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0030280 (Ipv4EnumerateAllPaths.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     IpNlpQueryPathInformation @ 0x1C005C220 (IpNlpQueryPathInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186DD4 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_IIID @ 0x1C0187F30 (WPP_SF_IIID.c)
 */

char __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v6; // r11d
  _WORD *v7; // r10
  __int64 v8; // r14
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  char v15; // r8
  int v16; // ecx
  KIRQL v17; // al
  unsigned __int64 v18; // r9
  KIRQL v19; // bp
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  char result; // al
  unsigned __int64 v24; // rdx
  char v25; // dl
  unsigned __int64 v26; // rdx
  char v27; // dl
  KSPIN_LOCK *v28; // r14
  const void *v29; // rdx
  KIRQL v30; // [rsp+70h] [rbp+8h]

  v6 = *(_DWORD *)(a1 + 92);
  v7 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v10 = *(unsigned __int16 *)(v9 + 40);
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 && (int *)v9 == &Ipv6Global )
    v10 += 8;
  if ( a2 )
  {
    if ( v6 >= *(_DWORD *)(a2 + 108) )
      v6 = *(_DWORD *)(a2 + 108);
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v10 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 10) = (v7[65] + v10 + 11) & 0xFFFC;
  *(_WORD *)(a3 + 12) = *(_WORD *)(*(_QWORD *)(v9 + 16) + 10LL);
  *(_DWORD *)(a3 + 24) = v6;
  *(_DWORD *)(a3 + 16) = v6 - v10;
  *(_DWORD *)(a3 + 20) = *(unsigned __int16 *)(v9 + 19684) - v10;
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = *(_DWORD *)(a1 + 120);
  if ( (unsigned int)((v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8) - v12 <= 0x3C && v12 )
  {
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 112);
    v13 = *(_DWORD *)(a1 + 116);
  }
  else
  {
    *(_DWORD *)(a3 + 28) = 1000000;
    v13 = 0;
  }
  *(_DWORD *)(a3 + 32) = v13;
  v14 = *(_QWORD *)(a3 + 112);
  if ( v14 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
    if ( *(_DWORD *)v14 == 1701736521 )
    {
      v15 = 0;
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 16LL);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 24LL);
      v16 = *(_DWORD *)(*(_QWORD *)(v14 + 16) + 88LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      v15 = 1;
      *(_QWORD *)(a3 + 96) = 0LL;
      v16 = 1;
    }
    *(_DWORD *)(a3 + 104) = v16;
  }
  else
  {
    v15 = 0;
  }
  *(_BYTE *)(a3 + 120) = v15;
  *(_BYTE *)(a3 + 121) = (*(_BYTE *)(a1 + 40) & 0x10) != 0;
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v18 = *(_QWORD *)(a3 + 88);
  v19 = v17;
  v30 = v17;
  v20 = *(_QWORD *)(a1 + 136);
  if ( v20 )
  {
    *(_BYTE *)(a3 + 40) = 1;
    *(_QWORD *)(a3 + 48) = v18;
    if ( !*(_BYTE *)(v20 + 32) || *(_QWORD *)(v20 + 8) )
    {
      v24 = *(_QWORD *)(v20 + 8);
      if ( v24 < v18 )
        *(_QWORD *)(a3 + 48) = v24;
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v20 + 16);
      v25 = *(_BYTE *)(v20 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      v25 = 1;
    }
    *(_BYTE *)(a3 + 41) = v25;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 40) = 0;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  v21 = *(_QWORD *)(a1 + 144);
  v22 = *(_QWORD *)(a3 + 96);
  if ( v21 )
  {
    *(_BYTE *)(a3 + 64) = 1;
    *(_QWORD *)(a3 + 72) = v22;
    if ( !*(_BYTE *)(v21 + 32) || *(_QWORD *)(v21 + 8) )
    {
      v26 = *(_QWORD *)(v21 + 8);
      if ( v26 < v22 )
        *(_QWORD *)(a3 + 72) = v26;
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v21 + 16);
      v27 = *(_BYTE *)(v21 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 80) = 0LL;
      v27 = 1;
    }
    *(_BYTE *)(a3 + 65) = v27;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v19);
  result = (*(_BYTE *)(a1 + 40) & 0x40) != 0;
  *(_BYTE *)(a3 + 108) = result;
  if ( *(_QWORD *)a3 )
  {
    if ( *(_QWORD *)(a1 + 176) )
    {
      v28 = (KSPIN_LOCK *)(v8 + 768);
      RtlAcquireScalableReadLock(v28);
      v29 = *(const void **)(a1 + 176);
      if ( v29 )
      {
        memmove(*(void **)a3, v29, *(unsigned __int8 *)(a3 + 8));
        return RtlReleaseScalableReadLock(v28, 0LL, v30);
      }
      result = RtlReleaseScalableReadLock(v28, 0LL, v30);
    }
    *(_QWORD *)a3 = 0LL;
  }
  return result;
}
