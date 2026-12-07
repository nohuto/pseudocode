/*
 * XREFs of RaidBusEnumeratorGenericInquiry
 * Callers:
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorVisitUnit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidBusEnumeratorAllocateUnitResources
 *     RaidBusEnumeratorBuildVitalProductInquiry
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidBusEnumeratorReAllocateDataBufferResource
 *     RaidBusEnumeratorReleaseDataBufferResource
 */

__int64 __fastcall RaidBusEnumeratorGenericInquiry(
        __int64 a1,
        __int64 *a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 *v6; // r14
  char v7; // r15
  char v8; // bp
  int UnitResources; // edi
  unsigned int v13; // eax
  unsigned __int8 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  ULONG v18; // [rsp+78h] [rbp+10h] BYREF

  v6 = a2 + 1;
  v16 = 0LL;
  v7 = 0;
  a6 = 0;
  v8 = 0;
  v18 = 0;
  while ( 1 )
  {
    UnitResources = RaidBusEnumeratorAllocateUnitResources(a2, (__int64)v6, a5);
    if ( UnitResources < 0 )
    {
      break;
    }
    v13 = v18;
    if ( a5 > v18 )
    {
      v13 = a5;
    }
    RaidBusEnumeratorBuildVitalProductInquiry(a2, a3, v6, *(_DWORD *)a1, v13, &v16);
    UnitResources = RaidBusEnumeratorIssueSynchronousRequest(a2, a4, v6, v16, v15);
    if ( UnitResources < 0 )
    {
      break;
    }
    UnitResources = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, char *, ULONG *))(a1 + 8))(
                      a2,
                      v16,
                      a4,
                      &a6,
                      &v18);
    if ( !a6 )
    {
      break;
    }
    if ( v7 )
    {
      break;
    }
    UnitResources = RaidBusEnumeratorReAllocateDataBufferResource(a2, (__int64)v6, v18);
    if ( UnitResources < 0 )
    {
      break;
    }
    v8 = 1;
    v7 = 1;
  }
  if ( v8 )
  {
    RaidBusEnumeratorReleaseDataBufferResource((__int64)a2);
  }
  return (unsigned int)UnitResources;
}
