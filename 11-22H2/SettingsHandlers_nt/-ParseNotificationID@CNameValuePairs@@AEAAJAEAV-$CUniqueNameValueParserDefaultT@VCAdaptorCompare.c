/*
 * XREFs of ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242424
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180242748 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x180241C88 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseNotificationID(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  const wchar_t *Value; // rax
  const wchar_t *v5; // rsi

  v3 = 0;
  Value = (const wchar_t *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(
                             a2,
                             (__int64)L"LastNotificationId");
  v5 = Value;
  if ( Value )
  {
    if ( _o__wcsicmp(Value, L"EvalNotify") )
    {
      if ( _o__wcsicmp(v5, L"NeverActivated") )
      {
        if ( _o__wcsicmp(v5, L"KernelExpiration") )
        {
          if ( _o__wcsicmp(v5, L"TamperDetected") )
          {
            if ( _o__wcsicmp(v5, L"RebootRequired") )
            {
              if ( _o__wcsicmp(v5, L"VolumeUnlicensed") )
              {
                if ( _o__wcsicmp(v5, L"VolumeRenewalRequired") )
                {
                  if ( _o__wcsicmp(v5, L"Cleanup") )
                  {
                    if ( _o__wcsicmp(v5, L"ReActivateRequired") )
                    {
                      if ( _o__wcsicmp(v5, L"TBLExpiring") )
                      {
                        if ( _o__wcsicmp(v5, L"TimebasedExpired") )
                        {
                          if ( _o__wcsicmp(v5, L"NoProductKey") )
                          {
                            if ( _o__wcsicmp(v5, L"RepairRequired") )
                            {
                              if ( _o__wcsicmp(v5, L"OEMCOAActivationFailure") )
                              {
                                if ( _o__wcsicmp(v5, L"OEMSLPActivationFailure") )
                                {
                                  if ( _o__wcsicmp(v5, L"VolumeBindingKMSNonSLP") )
                                  {
                                    if ( _o__wcsicmp(v5, L"VolumeBindingServiceNCount") )
                                    {
                                      if ( _o__wcsicmp(v5, L"IAActivationFailure") )
                                      {
                                        if ( _o__wcsicmp(v5, L"GenericUnlicensed") )
                                        {
                                          v3 = -2147023288;
                                          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
                                        }
                                        else
                                        {
                                          *(_DWORD *)(a1 + 32) = 19;
                                        }
                                      }
                                      else
                                      {
                                        *(_DWORD *)(a1 + 32) = 18;
                                      }
                                    }
                                    else
                                    {
                                      *(_DWORD *)(a1 + 32) = 17;
                                    }
                                  }
                                  else
                                  {
                                    *(_DWORD *)(a1 + 32) = 16;
                                  }
                                }
                                else
                                {
                                  *(_DWORD *)(a1 + 32) = 15;
                                }
                              }
                              else
                              {
                                *(_DWORD *)(a1 + 32) = 14;
                              }
                            }
                            else
                            {
                              *(_DWORD *)(a1 + 32) = 13;
                            }
                          }
                          else
                          {
                            *(_DWORD *)(a1 + 32) = 12;
                          }
                        }
                        else
                        {
                          *(_DWORD *)(a1 + 32) = 11;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(a1 + 32) = 10;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 32) = 9;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 32) = 8;
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 32) = 7;
                }
              }
              else
              {
                *(_DWORD *)(a1 + 32) = 6;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 32) = 5;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 32) = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 32) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 32) = 2;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 1;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
