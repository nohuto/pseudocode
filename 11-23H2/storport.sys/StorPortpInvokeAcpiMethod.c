/*
 * XREFs of StorPortpInvokeAcpiMethod
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidNtStatusToStorStatus
 *     RaidpPortGetAdapter
 *     RaidSyncAcpiEvalMethod
 */

__int64 __fastcall StorPortpInvokeAcpiMethod(
        __int64 a1,
        _MDL *a2,
        __int64 a3,
        void *a4,
        ULONG InputBufferLength,
        LARGE_INTEGER *Timeout,
        ULONG a7,
        _DWORD *a8)
{
  void *Adapter; // rax
  _DEVICE_OBJECT *v13; // rcx
  int v14; // eax
  int v15; // [rsp+50h] [rbp+18h]

  HIBYTE(v15) = 0;
  if ( KeGetCurrentIrql() )
  {
    return 3238002696LL;
  }
  if ( a8 )
  {
    *a8 = 0;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( a2 )
  {
    if ( LOWORD(a2->Next) != 1 )
    {
      return 3238002694LL;
    }
    if ( HIDWORD(a2->Next) < 4 )
    {
      return 3238002694LL;
    }
    LOWORD(v15) = a2->Size;
    BYTE2(v15) = a2->MdlFlags;
    Adapter = RaidAdapterFindUnit((__int64)Adapter, v15);
    if ( !Adapter )
    {
      return 3238002694LL;
    }
  }
  v13 = (_DEVICE_OBJECT *)*((_QWORD *)Adapter + 1);
  if ( !v13 )
  {
    return 3238002694LL;
  }
  v14 = RaidSyncAcpiEvalMethod(v13, a4, InputBufferLength, Timeout, a7, a8);
  return RaidNtStatusToStorStatus(v14);
}
