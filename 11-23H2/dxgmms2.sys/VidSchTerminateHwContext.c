/*
 * XREFs of VidSchTerminateHwContext
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     VidSchTerminateAdapter
 * Callees:
 *     ?VidSchiDecrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@H@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 */

void __fastcall VidSchTerminateHwContext(PVOID P)
{
  __int64 v2; // rbp
  __int64 v3; // r8
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9

  v2 = *(_QWORD *)(*((_QWORD *)P + 2) + 24LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 2880), 1u);
  _InterlockedCompareExchange((volatile signed __int32 *)P + 61, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v2 + 2880));
  *(_QWORD *)(*((_QWORD *)P + 4) + 8LL) = 0LL;
  if ( (*((_DWORD *)P + 14) & 1) != 0 )
  {
    if ( *((_QWORD *)P + 6) )
    {
      ((void (__fastcall *)(_QWORD))DxgCoreInterface[24])(*(_QWORD *)(v2 + 8));
      v4 = bTracingEnabled == 0;
      *((_QWORD *)P + 6) = 0LL;
      if ( !v4 )
      {
        v6 = *((_QWORD *)P + 1);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 8);
          if ( !v7 )
          {
            v7 = *((_QWORD *)P + 1);
          }
        }
        else
        {
          v7 = 0LL;
        }
        if ( (byte_1C0076A41 & 4) != 0 )
        {
          v5 = *(unsigned __int16 *)(*((_QWORD *)P + 2) + 4LL);
          McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
            v5,
            &EventDestroyContext,
            v3,
            v7,
            v5,
            1 << *((_DWORD *)P + 16),
            0,
            0,
            0,
            0,
            0,
            3,
            P);
        }
      }
    }
  }
  VidSchiDecrementHwContextReference((unsigned int *)P, 0);
}
