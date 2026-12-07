/*
 * XREFs of ?EndUpdates@CSwitchItemGrid@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSwitchItemGrid::EndUpdates(CSwitchItemGrid *this)
{
  struct tagPOINT *v2; // rdi
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 180, 0xFFFFFFFF) == 1 )
  {
    v2 = (struct tagPOINT *)((char *)this - 208);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 26) + 304LL))((char *)this - 208)
      && !*((_QWORD *)this - 5) )
    {
      (*(void (__fastcall **)(struct tagPOINT *, __int64 *, _QWORD, __int64, _DWORD))(*(_QWORD *)v2 + 272LL))(
        v2,
        &v3,
        0LL,
        7LL,
        0);
      if ( v3 )
      {
        (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v2 + 288LL))(v2);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v3);
    }
    CMultitaskingViewElementBase::_LayoutChildren(v2, 0, 0LL);
  }
}
