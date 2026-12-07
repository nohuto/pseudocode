/*
 * XREFs of ACPIIsPhase3ListEmptyOfUnblockedItems
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIDevicePowerEnumerateAssociatedPowerNodes
 *     WPP_RECORDER_SF_sqL
 */

bool ACPIIsPhase3ListEmptyOfUnblockedItems()
{
  char v0; // bp
  char v1; // di
  __int64 *v2; // rbx
  __int64 v3; // rcx
  char *v4; // rsi
  char *v5; // rbx
  int v6; // eax
  __int64 v7; // rax
  const char *v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-30h]

  v0 = 0;
  v1 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  if ( AcpiPowerCurrentPagingPathTransitions > 0 )
  {
    v2 = (__int64 *)AcpiPowerPhase3List;
    while ( v2 != &AcpiPowerPhase3List )
    {
      v3 = (__int64)v2;
      v2 = (__int64 *)*v2;
      if ( !*(_DWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 56) & 0x2000000) != 0 )
      {
        ACPIDevicePowerEnumerateAssociatedPowerNodes(
          v3,
          (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIMarkPagingPathPowerNodeEnum,
          v3);
      }
    }
  }
  v4 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    do
    {
      v5 = v4;
      v4 = *(char **)v4;
      v6 = *((_DWORD *)v5 + 16);
      if ( v6 == 1 )
      {
        v7 = *((_QWORD *)v5 + 2);
        if ( (v7 & 0x1000) == 0
          || (AcpiPowerCurrentPagingPathTransitions <= 0 || (v7 & 0x40000) != 0) && *((char **)v5 + 13) == v5 + 104 )
        {
          _InterlockedAnd64((volatile signed __int64 *)v5 + 2, 0xFFFFFFFFFFFFFFF7uLL);
          v1 = 1;
        }
        else
        {
          _InterlockedOr64((volatile signed __int64 *)v5 + 2, 8uLL);
          v0 = 1;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v8 = "IS";
          if ( (v5[16] & 8) == 0 )
          {
            v8 = "NOT";
          }
          LODWORD(v12) = *((_DWORD *)v5 + 4);
          WPP_RECORDER_SF_sqL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xAu,
            0x2Fu,
            (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
            v8,
            v5,
            v12);
        }
      }
      else if ( (unsigned int)(v6 - 3) <= 1 )
      {
        v0 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)v5 + 2, 0xFFFFFFFFFFFBFFFFuLL);
    }
    while ( v4 != AcpiPowerNodeList );
    if ( !v1 && v0 )
    {
      v9 = (__int64 *)AcpiPowerPhase3List;
      while ( v9 != &AcpiPowerPhase3List )
      {
        v10 = (__int64)v9;
        v9 = (__int64 *)*v9;
        if ( !*(_DWORD *)(v10 + 48) )
        {
          ACPIDevicePowerEnumerateAssociatedPowerNodes(
            v10,
            (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum,
            v10);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return v1 == 0;
}
