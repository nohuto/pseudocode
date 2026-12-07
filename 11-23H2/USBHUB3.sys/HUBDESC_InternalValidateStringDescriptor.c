/*
 * XREFs of HUBDESC_InternalValidateStringDescriptor
 * Callers:
 *     HUBDSM_ValidatingAndLoggingAlternateModeStringDescriptor
 *     HUBDSM_ValidatingAndLoggingBillboardStringDescriptor
 *     HUBDTX_ValidateAndCacheLanguageIdStringDescriptor
 *     HUBDTX_ValidateAndCacheProductIdStringDescriptor
 *     HUBDTX_ValidateAndCacheSerialNumberStringDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Ddd
 */

char __fastcall HUBDESC_InternalValidateStringDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        PVOID AutoLogContext,
        __int64 a6)
{
  unsigned int v7; // ebx
  void *v9; // rbp
  unsigned int v10; // eax
  int v11; // eax
  char v12; // r13
  unsigned int v13; // ecx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  char v17[4]; // [rsp+28h] [rbp-40h]
  char v18[4]; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+78h] [rbp+10h]

  v22 = 0;
  v7 = a2;
  if ( (unsigned int)a2 < 2 )
  {
    *a3 = 0;
    v9 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v17 = a2;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xF3u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, *(_DWORD *)v17);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 131LL);
LABEL_26:
    v12 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v9, 2u, 5u, 0xF9u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    return v12;
  }
  v10 = *a1;
  v9 = AutoLogContext;
  *a3 = v10;
  if ( v10 > (unsigned int)a2 )
  {
    v22 = 2;
    *a3 = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ddd(AutoLogContext, a2, (__int64)a3, 0xF4u, MessageGuid);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 129LL);
  }
  if ( *a1 <= 2u )
  {
    v22 = 2;
    *a3 = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v18 = v7;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xF5u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, *(_DWORD *)v18);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 130LL);
  }
  if ( a1[1] != 3 )
  {
    v22 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = 3;
      LODWORD(v16) = a1[1];
      WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xF6u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v16, v20);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 133LL);
  }
  v11 = *a1;
  v12 = 1;
  if ( (v11 & 1) != 0 )
  {
    v13 = *a3 & 0xFFFFFFFE;
    v22 = 2;
    *a3 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v13;
      LODWORD(v16) = v11;
      WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xF7u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v16, v19);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 128LL);
  }
  if ( *a1 != v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v7;
      LODWORD(v16) = *a1;
      WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xF8u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v16, v19);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 134LL);
  }
  if ( v22 )
  {
    goto LABEL_26;
  }
  return v12;
}
