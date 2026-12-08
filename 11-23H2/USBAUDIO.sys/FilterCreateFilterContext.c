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

__int64 __fastcall FilterCreateFilterContext(struct _KSDEVICE *a1, char **a2)
{
  _QWORD *Context; // rax
  char *v5; // rbp
  int FilterPropertySets; // ebx

  Context = a1->Context;
  v5 = (char *)(Context + 38);
  Context += 10;
  Context[1] = Context;
  *Context = Context;
  FilterPropertySets = (*(__int64 (**)(void))(pExtBusDeviceDispatchTable + 56))();
  if ( FilterPropertySets >= 0 )
  {
    FilterPropertySets = (*(__int64 (__fastcall **)(struct _KSDEVICE *))(pExtBusDeviceDispatchTable + 64))(a1);
    if ( FilterPropertySets >= 0 )
    {
      memset(a2, 0, 0x68uLL);
      FilterPropertySets = TopologyBuildFilterTopology((__int64)a1, (__int64)a2);
      if ( FilterPropertySets >= 0 )
      {
        FilterPropertySets = PinBuildDescriptors((__int64)a1, a2 + 5, (_DWORD *)a2 + 8, (_DWORD *)a2 + 9);
        if ( FilterPropertySets >= 0 )
        {
          *((_DWORD *)a2 + 4) = -1;
          *((_DWORD *)a2 + 5) = 0;
          *a2 = (char *)FilterDispatch;
          a2[1] = v5;
          a2[3] = (char *)&KSNAME_Filter;
          *((_DWORD *)v5 + 1) = 72;
          FilterPropertySets = FilterCreateFilterPropertySets((__int64)a1, v5, (_QWORD *)v5 + 1);
        }
      }
    }
  }
  TopologyFreeFunctionUnits((__int64)a1);
  if ( FilterPropertySets < 0 )
  {
    (*(void (__fastcall **)(struct _KSDEVICE *))(pExtBusDeviceDispatchTable + 16))(a1);
  }
  return (unsigned int)FilterPropertySets;
}
