/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z
 * Callers:
 *     ?IsHiberboot@@YAHK@Z
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // ebx

  v2 = ((a1 & 0x14) != 0 ? 2 : 0) | 0x100;
  if ( (a1 & 0x200000) == 0 )
  {
    v2 = (a1 & 0x14) != 0 ? 2 : 0;
  }
  v3 = v2 | 0x40;
  if ( (a1 & 0x100000) == 0 )
  {
    v3 = v2;
  }
  if ( (a1 & 2) != 0 )
  {
    v4 = 4;
  }
  else
  {
    v4 = (a1 & 8) != 0 ? 8 : 16;
  }
  v5 = v4 | v3;
  v6 = v5 | 0x400;
  if ( (a1 & 0x1000000) == 0 )
  {
    v6 = v5;
  }
  v7 = v6 | 0x80;
  if ( (a1 & 0x40) == 0 )
  {
    v7 = v6;
  }
  v8 = v7 | 0x800;
  if ( (a1 & 0x2000000) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 0x200;
  if ( (a1 & 0x400000) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 0x10000;
  if ( (a1 & 0x10000000) == 0 )
  {
    v10 = v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::GetImpl'::`2'::impl)
    && (a1 & 0x20000000) != 0 )
  {
    v10 |= 0x20000u;
  }
  return v10;
}
