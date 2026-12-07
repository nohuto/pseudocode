/*
 * XREFs of IppResetAllMulticastGroups
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDadFailed
 *     IppSetMulticastDiscoveryVersion
 *     Ipv4pUnAddressInterface
 *     Ipv6pUnAddressInterface
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppCancelMulticastTimer
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateAdaptiveTableEntry
 */

void **__fastcall IppResetAllMulticastGroups(__int64 a1)
{
  void **result; // rax
  void **v3; // rbx
  _DWORD **v4; // rsi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdi
  _QWORD *v9; // rax
  _OWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)v10);
    if ( !result )
    {
      break;
    }
    v3 = result - 9;
    v4 = (_DWORD **)(result + 4);
    v5 = *v4;
    if ( *v4 != (_DWORD *)v4 )
    {
      do
      {
        v5[6] = 0;
        v7 = v5[4] == 0;
        v8 = *(_QWORD *)v5;
        *((_BYTE *)v5 + 28) = 0;
        if ( v7 && !v5[5] )
        {
          if ( *(_DWORD **)(v8 + 8) != v5 || (v9 = (_QWORD *)*((_QWORD *)v5 + 1), (_DWORD *)*v9 != v5) )
          {
            __fastfail(3u);
          }
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          ExFreePoolWithTag(v5, 0);
        }
        v5 = (_DWORD *)v8;
      }
      while ( (_DWORD **)v8 != v4 );
    }
    v6 = (__int64)v3[4];
    *((_DWORD *)v3 + 31) = 0;
    *((_DWORD *)v3 + 32) = 0;
    *((_DWORD *)v3 + 33) = 0;
    CarAcquireCacheAwareReference(v6, 1);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 736), v3 + 17, (char *)v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 744), v3 + 20, (char *)v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 752), v3 + 23, (char *)v3);
    IppDereferenceLocalMulticastAddressUnderLock((char *)v3);
  }
  return result;
}
