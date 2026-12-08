/*
 * XREFs of ?ReleaseResources@CAccentAcrylicBlurBehind@@AEAAXXZ
 * Callers:
 *     ??1CAccentAcrylicBlurBehind@@EEAA@XZ
 * Callees:
 *     ??$As@UIDCompositionVisualPartnerWinRTInterop@@@?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionVisualPartnerWinRTInterop@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAccentAcrylicBlurBehind::ReleaseResources(CAccentAcrylicBlurBehind *this)
{
  PVOID Ptr; // rbx
  void (__fastcall *v3)(PVOID, RTL_SRWLOCK *); // rdi
  CBaseObject *v4; // rcx
  RTL_SRWLOCK v5; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK v6; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 41);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 37);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 38);
  *((_DWORD *)this + 94) = 0;
  v6.Ptr = 0LL;
  if ( *((_QWORD *)this + 40)
    && (int)Microsoft::WRL::ComPtr<IDCompositionVisual2>::As<IDCompositionVisualPartnerWinRTInterop>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40,
              (__int64 *)&v6) >= 0 )
  {
    v5.Ptr = 0LL;
    Ptr = v6.Ptr;
    v3 = *(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v6.Ptr + 360LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
    v3(Ptr, &v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 40);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 39);
  v4 = (CBaseObject *)*((_QWORD *)this + 36);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 36) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
}
