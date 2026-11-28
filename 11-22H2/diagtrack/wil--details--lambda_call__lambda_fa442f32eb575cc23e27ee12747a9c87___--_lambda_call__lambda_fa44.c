/*
 * XREFs of wil::details::lambda_call__lambda_fa442f32eb575cc23e27ee12747a9c87___::_lambda_call__lambda_fa442f32eb575cc23e27ee12747a9c87___ @ 0x18029F828
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$5 @ 0x1803669A5 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__lambda_fa442f32eb575cc23e27ee12747a9c87___::_lambda_call__lambda_fa442f32eb575cc23e27ee12747a9c87___(
        __int64 a1)
{
  unsigned int v1; // eax
  int v2; // r8d
  const WCHAR *v3; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_DWORD *)(*(_QWORD *)a1 + 808LL);
    v2 = v1 + 1;
    if ( v1 + 1 < v1 )
      v2 = -1;
    *(_DWORD *)(*(_QWORD *)a1 + 808LL) = v2;
    v3 = *(const WCHAR **)(a1 + 8);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    return DeleteFileW(v3);
  }
  return result;
}
