/*
 * XREFs of ??1CFlipExBuffer@@MEAA@XZ
 * Callers:
 *     ??_GCCompositionSwapchainBuffer@@UEAAPEAXI@Z
 *     ??_GCFlipExBuffer@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCompositionBuffer@@UEAA@XZ
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 *     ?SignalPresentLimitSemaphore@@YAJPEAU_KSEMAPHORE@@J@Z
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

void __fastcall CFlipExBuffer::~CFlipExBuffer(CFlipExBuffer *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  LONG v4; // edx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx

  v1 = *((_DWORD *)this + 96) == 0;
  *(_QWORD *)this = &CFlipExBuffer::`vftable';
  if ( !v1 )
  {
    CFlipExBuffer::DisableDxgkrnlIndependentFlipMode(this, 0LL);
  }
  v3 = *((_QWORD *)this + 44);
  if ( v3 )
  {
    v8 = *((_QWORD *)this + 43);
    if ( v8 )
    {
      DxgkImmediateSignalSynchronizationObjectByReference(v8, v3);
    }
  }
  CFlipExBuffer::DisableCascadedSignaling(this);
  v4 = *((_DWORD *)this + 84);
  if ( v4 > 0 )
  {
    SignalPresentLimitSemaphore(*((struct _KSEMAPHORE **)this + 41), v4);
    *((_DWORD *)this + 84) = 0;
  }
  v5 = (void *)*((_QWORD *)this + 46);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *((_QWORD *)this + 46) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 41);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  v7 = (void *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  CCompositionBuffer::~CCompositionBuffer(this);
}
