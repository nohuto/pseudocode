/*
 * XREFs of ??1CWindowBorder@@UEAA@XZ
 * Callers:
 *     ??_GCWindowBorder@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowBorder::~CWindowBorder(CWindowBorder *this)
{
  std::_Ref_count_base *v2; // rcx
  CBaseObject *v3; // rcx
  __int64 v4; // rcx
  CBaseObject *v5; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 34);
  v3 = (CBaseObject *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    *((_QWORD *)this + 33) = 0LL;
    CBaseObject::Release(v3);
  }
  v4 = *((_QWORD *)this + 32);
  if ( v4 )
  {
    *((_QWORD *)this + 32) = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
    }
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 31);
  if ( v5 )
  {
    *((_QWORD *)this + 31) = 0LL;
    CBaseObject::Release(v5);
  }
  CVisual::~CVisual(this);
}
