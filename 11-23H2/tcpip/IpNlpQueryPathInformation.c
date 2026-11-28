/*
 * XREFs of IpNlpQueryPathInformation @ 0x1C005C220
 * Callers:
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 * Callees:
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 *     IppGetNextHopFromPath @ 0x1C004AB7C (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppValidatePath @ 0x1C005C304 (IppValidatePath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rsi
  _DWORD *v4; // rcx
  int v5; // ebp
  __int64 NextHopFromPath; // rax
  __int64 v7; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)a1;
  v3 = *(_QWORD *)(a1 + 16);
  IppValidatePath(*(_QWORD *)a1);
  v4 = *(_DWORD **)(v3 + 112);
  v5 = v1[7];
  if ( v4 )
  {
    if ( *v4 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v4);
    }
    else if ( *v4 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v4);
    }
  }
  NextHopFromPath = IppGetNextHopFromPath((__int64)v1);
  v7 = NextHopFromPath;
  if ( NextHopFromPath && *(_DWORD *)NextHopFromPath == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(NextHopFromPath + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(NextHopFromPath);
      v7 = 0LL;
    }
  }
  *(_QWORD *)(v3 + 112) = v7;
  IppFillPathInformation((__int64)v1, *(_QWORD *)(a1 + 8), v3, (_DWORD *)(a1 + 24));
  result = 0LL;
  *(_DWORD *)(v3 + 124) = v5;
  return result;
}
