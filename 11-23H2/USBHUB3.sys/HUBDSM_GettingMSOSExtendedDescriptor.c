/*
 * XREFs of HUBDSM_GettingMSOSExtendedDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GettingMSOSExtendedDescriptor(__int64 a1)
{
  __int64 v1; // rbx
  PVOID Pool2; // rax
  __int64 v3; // r8
  int MsOsFeatureDescriptor; // eax
  char v6[8]; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(v1 + 1732), 'd3HU');
  *(_QWORD *)(v1 + 2104) = Pool2;
  if ( Pool2 )
  {
    MsOsFeatureDescriptor = HUBDTX_GetMsOsFeatureDescriptor(v1, 0, v3, 4, (__int64)Pool2, *(unsigned int *)(v1 + 1732));
    if ( MsOsFeatureDescriptor >= 0 )
    {
      return 1000LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x46u,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids);
    }
    MsOsFeatureDescriptor = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
      2u,
      5u,
      0x47u,
      &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
      *(_QWORD *)v6);
  }
  HUBSM_AddEvent(v1 + 504, 4004);
  return 1000LL;
}
