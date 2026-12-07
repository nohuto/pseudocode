/*
 * XREFs of CmRealKCBToVirtualPath
 * Callers:
 *     CmpReparseToVirtualPath
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpConstructNameWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpGetVirtualizationID
 *     ExAllocatePool2
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeUnicodeString
 */

__int64 __fastcall CmRealKCBToVirtualPath(__int64 a1, __m128i *a2, __int64 a3, UNICODE_STRING *a4)
{
  char v7; // r15
  _QWORD *v9; // rsi
  int VirtualizationID; // ebx
  unsigned int v11; // ebx
  __m128i v12; // xmm0
  wchar_t *v13; // xmm0_8
  unsigned __int16 Length; // ax
  wchar_t *Pool2; // rax
  wchar_t *v16; // rax
  UNICODE_STRING v17; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING v18; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0;
  Source = 0LL;
  v18 = 0LL;
  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  *(_QWORD *)&v17.Length = 0LL;
  CmpConstructNameWithStatus(a1, &v17, a3);
  v9 = *(_QWORD **)&v17.Length;
  if ( !*(_QWORD *)&v17.Length )
  {
    return 3221225626LL;
  }
  VirtualizationID = CmpGetVirtualizationID(&Source, a3);
  if ( VirtualizationID >= 0 )
  {
    v11 = *(unsigned __int16 *)v9 + Source.Length + 38;
    if ( a2 )
    {
      v12 = *a2;
      *(_QWORD *)&v18.Length = a2->m128i_i64[0];
      v13 = (wchar_t *)_mm_srli_si128(v12, 8).m128i_u64[0];
      v18.Buffer = v13;
      if ( v13 )
      {
        Length = v18.Length;
        if ( v18.Length )
        {
          if ( *v13 )
          {
            if ( *v13 == 92 )
            {
              v18.Buffer = v13 + 1;
              Length = v18.Length - 2;
              v18.Length -= 2;
            }
            if ( Length )
            {
              v11 += Length + 2;
              v7 = 1;
            }
          }
        }
      }
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'bNMC');
    a4->Buffer = Pool2;
    if ( Pool2 )
    {
      a4->MaximumLength = v11;
      a4->Length = 0;
      VirtualizationID = RtlAppendUnicodeToString(a4, L"\\Registry\\User\\");
      if ( VirtualizationID < 0 )
      {
        goto LABEL_23;
      }
      VirtualizationID = RtlAppendUnicodeStringToString(a4, &Source);
      if ( VirtualizationID < 0 )
      {
        goto LABEL_23;
      }
      VirtualizationID = RtlAppendUnicodeToString(a4, L"\\VirtualStore");
      if ( VirtualizationID < 0
        || (v16 = (wchar_t *)(v9[1] + 18LL),
            *(_QWORD *)&v17.Length = *v9,
            v17.Buffer = v16,
            v17.Length = *(_WORD *)v9 - 18,
            VirtualizationID = RtlAppendUnicodeStringToString(a4, &v17),
            VirtualizationID < 0)
        || v7
        && ((VirtualizationID = RtlAppendUnicodeToString(a4, L"\\"), VirtualizationID < 0)
         || (VirtualizationID = RtlAppendUnicodeStringToString(a4, &v18), VirtualizationID < 0)) )
      {
LABEL_23:
        RtlFreeUnicodeString(a4);
      }
    }
    else
    {
      VirtualizationID = -1073741670;
    }
  }
  CmpFreeTransientPoolWithTag(v9, 0x624E4D43u);
  RtlFreeUnicodeString(&Source);
  return (unsigned int)VirtualizationID;
}
