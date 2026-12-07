/*
 * XREFs of NdisInitializeWrapper
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 */

void __stdcall NdisInitializeWrapper(
        PNDIS_HANDLE NdisWrapperHandle,
        PVOID SystemSpecific1,
        PVOID SystemSpecific2,
        PVOID SystemSpecific3)
{
  _QWORD *Pool2; // rax
  size_t v8; // r8

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_bacc0da9805531f1e85588a73c3812ec_Traceguids);
  }
  *NdisWrapperHandle = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)SystemSpecific2 + 26LL, 'hwDN');
  if ( Pool2 )
  {
    *NdisWrapperHandle = Pool2;
    v8 = *(unsigned __int16 *)SystemSpecific2;
    *Pool2 = SystemSpecific1;
    Pool2[2] = Pool2 + 3;
    *((_WORD *)Pool2 + 4) = v8;
    *((_WORD *)Pool2 + 5) = v8 + 2;
    memmove(Pool2 + 3, *((const void **)SystemSpecific2 + 1), v8);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xBu,
      (LPGUID)&WPP_bacc0da9805531f1e85588a73c3812ec_Traceguids);
  }
}
