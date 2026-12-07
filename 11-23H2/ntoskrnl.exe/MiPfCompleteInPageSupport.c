/*
 * XREFs of MiPfCompleteInPageSupport
 * Callers:
 *     MiPfCompleteCoalescedIo
 *     MiPfCompletePrefetchIos
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiFillPteHierarchy
 *     MiFinishHardFault
 *     MiGetAnyMultiplexedVm
 *     MiWaitForInPageComplete
 */

__int64 __fastcall MiPfCompleteInPageSupport(ULONG_PTR a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v5; // edx
  char *AnyMultiplexedVm; // rax
  int v7[4]; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v8[18]; // [rsp+30h] [rbp-49h] BYREF

  *(_QWORD *)v7 = 0LL;
  v2 = a2;
  if ( a2 == 1 )
  {
    v5 = *(_DWORD *)(a1 + 192);
    switch ( (v5 >> 1) & 3 )
    {
      case 1u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
        break;
      case 2u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
        break;
      case 3u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
        break;
      case 5u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
        break;
      default:
LABEL_12:
        *(_DWORD *)(a1 + 192) = v5 & 0xFFFFFFF9;
        goto LABEL_2;
    }
    v2 = (unsigned __int64)AnyMultiplexedVm;
    goto LABEL_12;
  }
LABEL_2:
  *(_DWORD *)(a1 + 192) |= 0x1000000u;
  memset(v8, 0, 0x88uLL);
  MiFillPteHierarchy(0LL, &v8[3]);
  memset(v8, 0, 24);
  LODWORD(v8[10]) &= ~0x20u;
  v8[7] = v2;
  MiWaitForInPageComplete((__int64)v8, a1, v7);
  return MiFinishHardFault((__int64)v8, 0LL, a1, 0LL, *(_QWORD *)v7);
}
