/*
 * XREFs of Bulk_MappingLoop
 * Callers:
 *     Bulk_MapTransfers
 * Callees:
 *     Bulk_MapStage
 *     Bulk_PrepareStage
 *     Bulk_RetrieveNextStage
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Bulk_MappingLoop(__int64 a1)
{
  int i; // edi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = *(_QWORD *)(a1 + 56);
        LODWORD(v7) = i;
        LODWORD(v6) = *(_DWORD *)(v3 + 160);
        LODWORD(v5) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(v3 + 88),
          5u,
          0xEu,
          0x24u,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          v5,
          v6,
          v7);
      }
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 348), 0);
    if ( !Bulk_RetrieveNextStage(a1) )
    {
      break;
    }
    result = Bulk_PrepareStage(a1);
    if ( (_DWORD)result != 1 )
    {
      if ( (_DWORD)result == 3 )
      {
        return result;
      }
      if ( (_DWORD)result == 4 )
      {
        return TR_AttemptStateChange(a1, 3, 2);
      }
      result = Bulk_MapStage(a1);
      if ( (_DWORD)result != 3 )
      {
        if ( (_DWORD)result == 2 )
        {
          return result;
        }
        if ( (_DWORD)result == 1 )
        {
          return TR_AttemptStateChange(a1, 3, 2);
        }
        result = TR_AttemptStateChange(a1, 3, 3);
        if ( (_DWORD)result != 3 )
        {
          return result;
        }
      }
    }
  }
  return TR_AttemptStateChange(a1, 3, 2);
}
