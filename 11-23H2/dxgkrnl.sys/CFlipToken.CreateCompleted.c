/*
 * XREFs of ?CreateCompleted@CFlipToken@@SAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     ??0CFlipToken@@IEAA@_KPEAVCompositionSurfaceObject@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_NW4TokenState@CTokenBase@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CFlipToken::CreateCompleted(
        __int64 a1,
        struct CompositionSurfaceObject *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        struct CFlipToken **a4)
{
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // eax
  char v5; // di
  CFlipToken *v10; // rax
  CFlipToken *v11; // rax
  int v12; // r9d
  struct CFlipToken *v13; // rbx
  int v14; // edi
  bool v16; // [rsp+50h] [rbp+18h] BYREF

  Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a3->Flags.Value;
  v5 = 1;
  *a4 = 0LL;
  v16 = 1;
  if ( (*(_DWORD *)&Value & 0x42000) == 0x2000 )
  {
    CompositionSurfaceObject::GetIndependentFlipNotifyDwm(this, a1, &v16);
    v5 = v16;
  }
  v10 = (CFlipToken *)operator new[](0x250uLL, 0x6F744D54u, POOL_FLAG_PAGED);
  if ( v10 && (v11 = CFlipToken::CFlipToken(v10, a1, this), (v13 = v11) != 0LL) )
  {
    v14 = CFlipToken::InitializeCompleted((__int64)v11, (__int64)a3, v5, v12);
    if ( v14 < 0 )
    {
      (**(void (__fastcall ***)(struct CFlipToken *, __int64))v13)(v13, 1LL);
    }
    else
    {
      *a4 = v13;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v14;
}
