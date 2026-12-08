/*
 * XREFs of ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z
 *     ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 * Callees:
 *     ??0CTempAppVisualArray@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITemporaryAppVisual@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall CTempAppVisualArray::CreateInstance(const struct _GUID *a1, struct IProfferService *a2)
{
  CTempAppVisualArray *v3; // rax
  struct IProfferServiceVtbl *v4; // rbx
  struct IServiceProvider *v5; // rcx
  volatile int *v6; // rdx
  int CanCastTo; // edi

  a2->lpVtbl = 0LL;
  v3 = (CTempAppVisualArray *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3
    && (*(_OWORD *)v3 = 0LL,
        *((_OWORD *)v3 + 1) = 0LL,
        *((_OWORD *)v3 + 2) = 0LL,
        (v4 = (struct IProfferServiceVtbl *)CTempAppVisualArray::CTempAppVisualArray(v3)) != 0LL) )
  {
    a2->lpVtbl = 0LL;
    if ( InlineIsEqualGUID(&GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      a2->lpVtbl = v4;
      (*((void (__fastcall **)(struct IProfferServiceVtbl *))v4->QueryInterface + 1))(v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
                    (winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *)v4,
                    v5,
                    a2);
      if ( CanCastTo >= 0 )
      {
        (*((void (__fastcall **)(struct IProfferServiceVtbl *))a2->lpVtbl->QueryInterface + 1))(a2->lpVtbl);
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITemporaryAppVisual>::Release(
      (__int64)v4,
      v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
