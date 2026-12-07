/*
 * XREFs of ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 */

void __fastcall CPTPProcessor::SendPTPInertiaEndToContainer(CPTPProcessor *this, const struct PTPEngineOutput *a2)
{
  __int64 v3; // r8
  void *v4; // rdx
  __int64 v5; // rcx
  const struct CONTAINER_ID *v6; // r9

  if ( *((_DWORD *)a2 + 1) == 2 || *((_DWORD *)a2 + 1) == 3 )
  {
    v3 = *((_QWORD *)this + 68);
    v4 = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 256) + 16LL);
    if ( v5 )
    {
      v6 = (CPTPProcessor *)((char *)this + 392);
      if ( v3 )
      {
        v4 = *(void **)(v3 + 216);
      }
      IVRootDeliver::Pointer::SendPTPInertiaInput(
        *(IVRootDeliver::Pointer **)(v5 + 16),
        v4,
        -__CFSHR__(*(_DWORD *)(v5 + 184), 14),
        v6);
    }
  }
}
