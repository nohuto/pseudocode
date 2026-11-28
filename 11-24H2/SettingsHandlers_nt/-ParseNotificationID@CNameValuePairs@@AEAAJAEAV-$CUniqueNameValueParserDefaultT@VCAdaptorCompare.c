/*
 * XREFs of ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18028F230
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18028F554 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x18028EA74 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseNotificationID(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 Value; // rax
  __int64 v5; // rsi

  v3 = 0;
  Value = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, (__int64)L"LastNotificationId");
  v5 = Value;
  if ( Value )
  {
    if ( (unsigned int)_o__wcsicmp(Value, L"EvalNotify") )
    {
      if ( (unsigned int)_o__wcsicmp(v5, L"NeverActivated") )
      {
        if ( (unsigned int)_o__wcsicmp(v5, L"KernelExpiration") )
        {
          if ( (unsigned int)_o__wcsicmp(v5, L"TamperDetected") )
          {
            if ( (unsigned int)_o__wcsicmp(v5, L"RebootRequired") )
            {
              if ( (unsigned int)_o__wcsicmp(v5, L"VolumeUnlicensed") )
              {
                if ( (unsigned int)_o__wcsicmp(v5, L"VolumeRenewalRequired") )
                {
                  if ( (unsigned int)_o__wcsicmp(v5, L"Cleanup") )
                  {
                    if ( (unsigned int)_o__wcsicmp(v5, L"ReActivateRequired") )
                    {
                      if ( (unsigned int)_o__wcsicmp(v5, L"TBLExpiring") )
                      {
                        if ( (unsigned int)_o__wcsicmp(v5, L"TimebasedExpired") )
                        {
                          if ( (unsigned int)_o__wcsicmp(v5, L"NoProductKey") )
                          {
                            if ( (unsigned int)_o__wcsicmp(v5, L"RepairRequired") )
                            {
                              if ( (unsigned int)_o__wcsicmp(v5, L"OEMCOAActivationFailure") )
                              {
                                if ( (unsigned int)_o__wcsicmp(v5, L"OEMSLPActivationFailure") )
                                {
                                  if ( (unsigned int)_o__wcsicmp(v5, L"VolumeBindingKMSNonSLP") )
                                  {
                                    if ( (unsigned int)_o__wcsicmp(v5, L"VolumeBindingServiceNCount") )
                                    {
                                      if ( (unsigned int)_o__wcsicmp(v5, L"IAActivationFailure") )
                                      {
                                        if ( (unsigned int)_o__wcsicmp(v5, L"GenericUnlicensed") )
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
