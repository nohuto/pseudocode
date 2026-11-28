/*
 * XREFs of IppResetAllMulticastGroups @ 0x1C0091738
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0090490 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00904E0 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C018C5D8 (IppSetMulticastDiscoveryVersion.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppCancelMulticastTimer @ 0x1C0091830 (IppCancelMulticastTimer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

void **__fastcall IppResetAllMulticastGroups(__int64 a1)
{
  void **result; // rax
  void **v3; // rbx
  _DWORD **v4; // rsi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rdi
  _QWORD *v10; // rax
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)v11);
    if ( !result )
      break;
    v3 = result - 9;
    v4 = (_DWORD **)(result + 4);
    v5 = *v4;
    if ( *v4 != (_DWORD *)v4 )
    {
      do
      {
        v5[6] = 0;
        v8 = v5[4] == 0;
        v9 = *(_QWORD *)v5;
        *((_BYTE *)v5 + 28) = 0;
        if ( v8 && !v5[5] )
        {
          if ( *(_DWORD **)(v9 + 8) != v5 || (v10 = (_QWORD *)*((_QWORD *)v5 + 1), (_DWORD *)*v10 != v5) )
            __fastfail(3u);
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          ExFreePoolWithTag(v5, 0);
        }
        v5 = (_DWORD *)v9;
      }
      while ( (_DWORD **)v9 != v4 );
    }
    v6 = (__int64)v3[4];
    *((_DWORD *)v3 + 31) = 0;
    *((_DWORD *)v3 + 32) = 0;
    *((_DWORD *)v3 + 33) = 0;
    CarAcquireCacheAwareReference(v6, 1);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 728), v3 + 17, v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 736), v3 + 20, v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 744), v3 + 23, v3);
    IppDereferenceLocalMulticastAddressUnderLock(v3, v7);
  }
  return result;
}
