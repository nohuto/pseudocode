/*
 * XREFs of ?ComputeBackgroundBlendInfo@CGenericInk@@UEBAXPEA_N0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGenericInk::ComputeBackgroundBlendInfo(CGenericInk *this, bool *a2, bool *a3)
{
  int v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  struct CD2DGenericInk *v7; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = 0;
  v7 = 0LL;
  v5 = CDeviceResourceTable<CD2DGenericInk,CGenericInk>::FindOrCreateResourceNoRef(
         (_RTL_CRITICAL_SECTION *)((char *)this + 152),
         0LL,
         &v7);
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1F8u, 0LL);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 10) + 24LL))(*((_QWORD *)v7 + 10));
  }
  *a3 = v4 != 0;
}
