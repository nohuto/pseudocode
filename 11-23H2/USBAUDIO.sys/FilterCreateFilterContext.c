/*
 * XREFs of FilterCreateFilterContext
 * Callers:
 *     DeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FilterCreateFilterPropertySets
 *     memset
 *     PinBuildDescriptors
 *     TopologyBuildFilterTopology
 *     TopologyFreeFunctionUnits
 */

__int64 __fastcall FilterCreateFilterContext(__int64 a1, char **a2)
{
  _QWORD *v2; // rax
  char *v5; // rbp
  int FilterPropertySets; // ebx

  v2 = *(_QWORD **)(a1 + 16);
  v5 = (char *)(v2 + 38);
  v2 += 10;
  v2[1] = v2;
  *v2 = v2;
  FilterPropertySets = (*(__int64 (**)(void))(pExtBusDeviceDispatchTable + 56))();
  if ( FilterPropertySets >= 0 )
  {
    FilterPropertySets = (*(__int64 (__fastcall **)(__int64))(pExtBusDeviceDispatchTable + 64))(a1);
    if ( FilterPropertySets >= 0 )
    {
      memset(a2, 0, 0x68uLL);
      FilterPropertySets = TopologyBuildFilterTopology(a1, (__int64)a2);
      if ( FilterPropertySets >= 0 )
      {
        FilterPropertySets = PinBuildDescriptors(a1, a2 + 5, (_DWORD *)a2 + 8, (_DWORD *)a2 + 9);
        if ( FilterPropertySets >= 0 )
        {
          *((_DWORD *)a2 + 4) = -1;
          *((_DWORD *)a2 + 5) = 0;
          *a2 = (char *)FilterDispatch;
          a2[1] = v5;
          a2[3] = (char *)&KSNAME_Filter;
          *((_DWORD *)v5 + 1) = 72;
          FilterPropertySets = FilterCreateFilterPropertySets(a1, v5, (_QWORD *)v5 + 1);
        }
      }
    }
  }
  TopologyFreeFunctionUnits(a1);
  if ( FilterPropertySets < 0 )
  {
    (*(void (__fastcall **)(__int64))(pExtBusDeviceDispatchTable + 16))(a1);
  }
  return (unsigned int)FilterPropertySets;
}
