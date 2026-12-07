/*
 * XREFs of ?Release@CFlipPropertySetBase@@QEAAKXZ
 * Callers:
 *     ??1CFlipPresentUpdate@@UEAA@XZ
 *     ??1CFlipResource@@MEAA@XZ
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAX_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     NtFlipObjectAddContent
 *     NtFlipObjectAddPoolBuffer
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectConsumerPostMessage
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtFlipObjectReadNextMessageToProducer
 *     NtFlipObjectSetContent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CFlipPropertySetBase::Release(CFlipPropertySetBase *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    (**(void (__fastcall ***)(CFlipPropertySetBase *, __int64))this)(this, 1LL);
  }
  return v2;
}
