/*
 * XREFs of Bulk_ValidateED0TrbPointerOnMismatch
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 * Callees:
 *     Bulk_IsTransferEventLikelyDuplicate_Internal
 *     Controller_ReportFatalError
 *     Endpoint_StoppedCompletionCode
 *     WPP_RECORDER_SF_DDDi
 */

void __fastcall Bulk_ValidateED0TrbPointerOnMismatch(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  USHORT v6; // r9
  void *v7; // rcx
  int v8; // r8d
  int v9; // [rsp+20h] [rbp-38h]
  char v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0;
  if ( Bulk_IsTransferEventLikelyDuplicate_Internal(a1, *(_QWORD *)a2, &v10) )
  {
    v5 = *(_QWORD *)(a1[5] + 736LL);
    if ( (v5 & 0x4000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v6 = 44;
      v7 = *(void **)(a1[7] + 88LL);
LABEL_12:
      WPP_RECORDER_SF_DDDi(v7, 3u, v4, v6, v9);
      return;
    }
    if ( v10 )
    {
      if ( (v5 & 0x2000000000000LL) != 0 && *(_DWORD *)(a1[6] + 20LL) == 3 )
      {
        v4 = a1[7];
        if ( *(_DWORD *)(v4 + 136) == 6 && Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a2 + 11)) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return;
          }
          v6 = 45;
          v7 = *(void **)(v4 + 88);
          goto LABEL_12;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDi(*(PVOID *)(a1[7] + 88LL), 2u, v4, 0x2Eu, v9);
    }
    v8 = 4128;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDi(*(PVOID *)(a1[7] + 88LL), 2u, v4, 0x2Fu, v9);
    }
    v8 = 4127;
  }
  Controller_ReportFatalError(a1[5], 2u, v8, 0LL, a1[6], a1[7], (__int64)a1);
}
