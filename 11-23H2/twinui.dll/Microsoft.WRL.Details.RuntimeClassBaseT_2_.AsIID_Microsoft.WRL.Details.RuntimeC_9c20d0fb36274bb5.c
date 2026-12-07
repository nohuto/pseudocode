/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIQueryWithLinguisticAlternatives@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IQueryWithLinguisticAlternatives>>(
        __int64 a1,
        _DWORD *a2,
        struct IUnknown **a3)
{
  void **v4; // r8
  Microsoft::WRL::FtmBase *v5; // r9
  const struct _GUID *v6; // r10
  int CanCastTo; // eax
  _QWORD *v8; // r8
  _DWORD *v9; // r10
  unsigned int v10; // ebx
  __int64 v11; // r9
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a3, a1) )
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v5, v6, v4);
    v10 = -2147467262;
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v9, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7) )
      {
        v10 = 0;
        *v8 = v11 + 32;
LABEL_6:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
      }
    }
    else
    {
      v10 = CanCastTo;
      if ( CanCastTo >= 0 )
      {
        goto LABEL_6;
      }
    }
    return v10;
  }
  AsSite = CSourceViewSizePreference::GetAsSite((__int64)v5);
  *a3 = AsSite;
  ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
  return 0LL;
}
