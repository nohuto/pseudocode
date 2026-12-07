/*
 * XREFs of Bulk_MappingLoop
 * Callers:
 *     Bulk_MapTransfers
 * Callees:
 *     Bulk_MapStage
 *     Bulk_PrepareStage
 *     Bulk_RetrieveNextStage
 *     ESM_AddEvent
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall Bulk_MappingLoop(__int64 a1)
{
  int i; // edi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = *(_QWORD *)(a1 + 56);
      LODWORD(v10) = i;
      LODWORD(v9) = *(_DWORD *)(v5 + 144);
      LODWORD(v8) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v5 + 80),
        5u,
        0xEu,
        0x24u,
        (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
        v8,
        v9,
        v10);
    }
    *(_DWORD *)(a1 + 340) = 0;
    if ( !Bulk_RetrieveNextStage(a1) )
    {
      break;
    }
    v3 = Bulk_PrepareStage(a1);
    if ( v3 != 1 )
    {
      if ( v3 == 3 )
      {
        return;
      }
      if ( v3 == 4 )
      {
        break;
      }
      v4 = Bulk_MapStage(a1);
      if ( v4 != 3 )
      {
        if ( v4 == 2 )
        {
          return;
        }
        if ( v4 == 1 )
        {
          break;
        }
        if ( (unsigned int)TR_AttemptStateChange(a1, 3, 3) != 3 )
        {
          return;
        }
      }
    }
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 2, 3) != 3
    && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 0, 1) == 1 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v6 + 37)
      || (v7 = *(_QWORD *)(v6 + 136), _InterlockedIncrement((volatile signed __int32 *)(v7 + 20)) == *(_DWORD *)(v7 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v6 + 296), 20);
    }
  }
}
