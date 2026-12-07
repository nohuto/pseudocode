/*
 * XREFs of Endpoint_Disable_Internal
 * Callers:
 *     Endpoint_Disable
 *     Endpoint_Enable
 * Callees:
 *     Controller_ClearHSIIWorkaround
 *     Endpoint_IsCandidateForSplitTransactionHSIIWorkaround
 *     TR_Disable_Internal
 *     WPP_RECORDER_SF_ddql
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_Disable_Internal(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int i; // ebp
  RECORDER_LOG v10; // rdx
  int v11; // [rsp+20h] [rbp-38h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddql(
      *(PVOID *)(*(_QWORD *)a1 + 72LL),
      a2,
      a3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 135LL),
      v11);
  }
  if ( ((*(_DWORD *)(a1 + 120) - 3) & 0xFFFFFFFB) == 0 )
  {
    v5 = 120LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL) - 1);
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 152LL) + 48LL);
    if ( *(_DWORD *)(v5 + v6 + 108) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + v6 + 108));
    }
  }
  if ( Endpoint_IsCandidateForSplitTransactionHSIIWorkaround((__m128i **)a1) )
  {
    if ( *(_BYTE *)(a1 + 38) )
    {
      v7 = *(_QWORD *)a1;
      *(_BYTE *)(a1 + 38) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 656), 0xFFFFFFFF) == 1 )
      {
        Controller_ClearHSIIWorkaround(v7);
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 36) && !*(_BYTE *)(a1 + 1344) || v3 )
  {
    v3 = 1;
  }
  if ( *(_BYTE *)(a1 + 37) )
  {
    v8 = *(_QWORD *)(a1 + 136);
    if ( v8 )
    {
      for ( i = 1; i <= *(_DWORD *)(v8 + 8); ++i )
      {
        TR_Disable_Internal(*(_QWORD *)(104LL * (i - 1) + *(_QWORD *)(a1 + 136) + 48), v3);
      }
    }
  }
  else
  {
    v8 = 0LL;
    TR_Disable_Internal(*(_QWORD *)(a1 + 88), v3);
  }
  if ( v3 )
  {
    if ( v8 )
    {
      XilEndpoint_FreeStreamContextArray((__int64 *)v8);
      if ( v8 == *(_QWORD *)(a1 + 128) )
      {
        ExFreePoolWithTag((PVOID)v8, 'ICHX');
        *(_QWORD *)(a1 + 128) = 0LL;
      }
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v10 = *(RECORDER_LOG *)(a1 + 80);
    if ( v10 )
    {
      if ( v10 != *(RECORDER_LOG *)(*(_QWORD *)a1 + 72LL) )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v10);
      }
    }
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
