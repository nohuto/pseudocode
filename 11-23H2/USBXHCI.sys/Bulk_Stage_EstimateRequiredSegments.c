/*
 * XREFs of Bulk_Stage_EstimateRequiredSegments
 * Callers:
 *     Bulk_PrepareStage
 * Callees:
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDD
 */

__int64 __fastcall Bulk_Stage_EstimateRequiredSegments(_DWORD *a1, int *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // edi
  unsigned int v7; // ecx
  int v8; // edi
  __int64 result; // rax
  unsigned int v10; // r10d
  unsigned int v11; // eax
  __int64 v12; // rcx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  if ( (*(_QWORD *)(*(_QWORD *)(v4 + 40) + 336LL) & 8) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v5 = *(unsigned int *)(v4 + 192);
    v6 = *(_DWORD *)(v4 + 196) - v5 - (unsigned int)(*(_DWORD *)(v4 + 196) - v5) % a1[20];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 56) + 80LL),
        *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 135LL),
        *(unsigned int *)(v4 + 196),
        v5,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v4 + 48) + 135LL),
        *(_DWORD *)(*(_QWORD *)(v4 + 56) + 144LL),
        *(_DWORD *)(v4 + 64));
    }
    v7 = a1[21];
    if ( v7 > v6 )
    {
      v10 = *(_DWORD *)(v4 + 196) - *(_DWORD *)(v4 + 196) % a1[20];
      v11 = (v7 - v6 + v10 - 1) / v10;
      v8 = v11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = *(_QWORD *)(v4 + 56);
        LODWORD(v15) = *(_DWORD *)(v4 + 64);
        LODWORD(v14) = *(_DWORD *)(v12 + 144);
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(v12 + 80),
          5u,
          *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 135LL),
          0x21u,
          (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
          *(_BYTE *)(*(_QWORD *)(v4 + 48) + 135LL),
          v14,
          v15,
          *(_DWORD *)(v4 + 196) - *(_DWORD *)(v4 + 196) % a1[20],
          v11);
      }
    }
    else
    {
      v8 = 0;
    }
  }
  result = *(_QWORD *)(v4 + 40);
  *a2 = v8;
  if ( _bittest64((const signed __int64 *)(result + 336), 0x31u) )
  {
    result = *(_QWORD *)(v4 + 48);
    if ( *(_DWORD *)(result + 20) == 3 )
    {
      result = *(_QWORD *)(v4 + 56);
      if ( *(_DWORD *)(result + 120) == 6 )
      {
        result = (unsigned int)(v8 + 1);
        *a2 = result;
      }
    }
  }
  return result;
}
