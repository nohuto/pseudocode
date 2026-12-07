/*
 * XREFs of ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEAPEAUITemporaryAppVisual@@@Z
 * Callers:
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z
 * Callees:
 *     ??0CSimpleTempAppVisual@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSimpleTempAppVisual@@@WRL@Microsoft@@QEAAXPEAVCSimpleTempAppVisual@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSimpleTempAppVisual@@QEAAJPEAUITemporaryAppVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleTempAppVisual,CSimpleTempAppVisual,ITemporaryAppVisual * &>(
        CSimpleTempAppVisual **a1,
        struct ITemporaryAppVisual **a2)
{
  CSimpleTempAppVisual *v4; // rax
  int v5; // edi
  CSimpleTempAppVisual *v6; // rax
  struct ITemporaryAppVisual *v7; // rdx
  CSimpleTempAppVisual *v8; // rbx
  CSimpleTempAppVisual *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CSimpleTempAppVisual *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CSimpleTempAppVisual::CSimpleTempAppVisual(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CSimpleTempAppVisual>::Attach((__int64 *)&v10, (__int64)v6);
    v7 = *a2;
    v8 = v10;
    v5 = CSimpleTempAppVisual::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(CSimpleTempAppVisual *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      *a1 = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
