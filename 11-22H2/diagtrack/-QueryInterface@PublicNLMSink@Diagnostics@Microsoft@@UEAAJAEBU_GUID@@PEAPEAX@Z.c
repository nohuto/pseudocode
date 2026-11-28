/*
 * XREFs of ?QueryInterface@PublicNLMSink@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::PublicNLMSink::QueryInterface(
        Microsoft::Diagnostics::PublicNLMSink *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = -2147467262;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
  if ( !v4 )
    goto LABEL_7;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_dcb00001_570f_4a9b_8d69_199fdba5723b.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_dcb00001_570f_4a9b_8d69_199fdba5723b.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_dcb00001_570f_4a9b_8d69_199fdba5723b.Data4;
  if ( !v5 )
  {
LABEL_7:
    v3 = 0;
    *a3 = this;
  }
  return v3;
}
