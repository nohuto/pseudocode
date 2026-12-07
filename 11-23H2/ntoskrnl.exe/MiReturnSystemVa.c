/*
 * XREFs of MiReturnSystemVa
 * Callers:
 *     MiDeleteBootRange
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiReleaseDriverPtes
 *     MiReleaseLargePdeMappings
 *     MiReserveDriverPtes
 *     MiReturnSystemCacheRegionsToKva
 *     MiReturnSystemPtes
 *     MiUnmapLargePages
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiDeleteSystemPageTables
 *     MiGetAnyMultiplexedVm
 *     MiMakeSystemRangeAvailable
 */

unsigned __int64 __fastcall MiReturnSystemVa(unsigned __int64 a1, unsigned __int64 a2, int a3, _QWORD *a4)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r8
  char *AnyMultiplexedVm; // rax
  int v15; // r8d
  int v16; // r9d
  char v17; // r10
  int v18; // edx
  int v19; // edx
  int v20; // edx
  _QWORD v21[24]; // [rsp+40h] [rbp-F8h] BYREF

  memset(v21, 0, 0xB8uLL);
  v8 = (((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x97FFFFFF001LL) & 0xFFFFFFFFFFFFF000uLL;
  result = 0xFFFFF68000000000uLL;
  v10 = (((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  if ( v8 < v10 )
  {
    v11 = (__int64)(v10 << 25) >> 16;
    v12 = (__int64)(v8 << 25) >> 16;
    if ( (unsigned __int64)a4 > 2 )
    {
      v13 = 3LL;
    }
    else
    {
      v21[3] = 0LL;
      v13 = (unsigned int)a4;
      a4 = v21;
      LODWORD(v21[1]) = 20;
    }
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(5, 0xFFFFF68000000000uLL, v13, 3LL);
    if ( a3 == 1 )
    {
      return MiMakeSystemRangeAvailable(v12, v11 - v12, a3);
    }
    v17 = 1;
    switch ( a3 )
    {
      case 6:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
        break;
      case 8:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
        break;
      case 9:
LABEL_13:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(v16);
        break;
      default:
        v18 = a3 - 9 - v16;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( !v20 || v20 == 2 )
            {
              AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
            }
            break;
          }
          goto LABEL_13;
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
        break;
    }
    if ( AnyMultiplexedVm )
    {
      MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, a3, v12, v11 - 1, v17, (__int64)a4, v15);
    }
    return MiMakeSystemRangeAvailable(v12, v11 - v12, a3);
  }
  return result;
}
