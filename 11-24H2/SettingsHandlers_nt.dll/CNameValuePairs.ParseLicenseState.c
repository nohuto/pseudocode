/*
 * XREFs of ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CNameValuePairs::ParseLicenseState(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 Value; // rax
  __int64 v5; // rsi

  v3 = 0;
  Value = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, L"LicenseState");
  v5 = Value;
  if ( Value )
  {
    if ( (unsigned int)_o__wcsicmp(Value, (__int64)L"SL_LICENSING_STATUS_LICENSED") )
    {
      if ( (unsigned int)_o__wcsicmp(v5, (__int64)L"SL_LICENSING_STATUS_UNLICENSED") )
      {
        if ( (unsigned int)_o__wcsicmp(v5, (__int64)L"SL_LICENSING_STATUS_NOTIFICATION") )
        {
          if ( (unsigned int)_o__wcsicmp(v5, (__int64)L"SL_LICENSING_STATUS_IN_GRACE_PERIOD") )
          {
            v3 = -2147023288;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
          }
          else
          {
            *(_DWORD *)(a1 + 48) = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 48) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 48) = 1;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 48) = 2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
