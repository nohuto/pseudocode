/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C36F0
 * Callers:
 *     <none>
 * Callees:
 *     EasEngineInitialize @ 0x1806A86EC (EasEngineInitialize.c)
 *     EasEngineUninitialize @ 0x1806A877C (EasEngineUninitialize.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1806A8884 (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1806A89D0 (EasEngineIsEASInstalled.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  signed int v6; // ebx
  NTSTATUS IsEASInstalled; // eax
  signed int v8; // eax
  int v9; // edi
  NTSTATUS IsMDMEnforced; // eax
  signed int v11; // eax
  int v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = EasEngineInitialize(this, a2);
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v13);
    v8 = RtlNtStatusToDosError(IsEASInstalled);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v9 = v13;
      if ( v13 )
      {
        IsMDMEnforced = EasEngineIsMDMEnforced(&v13);
        v11 = RtlNtStatusToDosError(IsMDMEnforced);
        v6 = v11;
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
        if ( v6 >= 0 && v13 )
          v9 = 0;
        *a3 = v9;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v6;
}
