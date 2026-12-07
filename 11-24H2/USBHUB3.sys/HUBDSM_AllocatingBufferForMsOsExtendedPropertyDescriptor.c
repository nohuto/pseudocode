/*
 * XREFs of HUBDSM_AllocatingBufferForMsOsExtendedPropertyDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_AllocatingBufferForMsOsExtendedPropertyDescriptor(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  PVOID Pool2; // rax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(v1 + 1740), 'd3HU');
  *(_QWORD *)(v1 + 2120) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x3Cu,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
    }
    v2 = -1073741823;
  }
  return ((v2 >> 31) & 0xFFFFFFF4) + 4077;
}
