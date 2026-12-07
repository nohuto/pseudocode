/*
 * XREFs of HalpInterruptSetRemappedDestination
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptGetRemappedLineState
 *     HalpInterruptRemapUpdateDeliveryMode
 *     HalpInterruptSetProblemEx
 *     HalpIommuUpdateRemappingTableEntry
 */

__int64 __fastcall HalpInterruptSetRemappedDestination(unsigned int *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  _DWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  _DWORD *v10; // [rsp+40h] [rbp-40h]
  _OWORD v11[3]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h]
  ULONG_PTR *v13; // [rsp+A8h] [rbp+28h] BYREF

  v3 = 0;
  v13 = 0LL;
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  v8[1] = 0;
  LODWORD(v10) = 0;
  if ( (int)HalpInterruptGetRemappedLineState(a1, a2, &v13, (__int64)v11) < 0 )
  {
    HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x34Cu);
    return (unsigned int)-1073741275;
  }
  v9 = a3;
  v8[0] = 1;
  v10 = a2 + 10;
  if ( (int)HalpInterruptDestinationToTarget(v6, (__int64)v8, (__int64)&v11[1] + 8) < 0 )
  {
    HalpInterruptSetProblemEx(
      (__int64)v13,
      22,
      0,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
      0x362u);
    return (unsigned int)-1073741275;
  }
  HalpInterruptRemapUpdateDeliveryMode((__int64)a2, (__int64)v11);
  HalpIommuUpdateRemappingTableEntry(*a2 == 3, a2[10] & 0x3FFFFFFF, (__int64)v11);
  return v3;
}
