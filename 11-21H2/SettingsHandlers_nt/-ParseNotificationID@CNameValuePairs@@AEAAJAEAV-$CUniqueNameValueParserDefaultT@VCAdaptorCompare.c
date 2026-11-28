/*
 * XREFs of ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215290
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 */

__int64 __fastcall CNameValuePairs::ParseNotificationID(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
         a2,
         (const WCHAR *)L"LastNotificationId",
         &v7) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v7 + 8);
    if ( v5 )
    {
      if ( (unsigned int)_o__wcsicmp(v5, L"EvalNotify") )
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
                                            v4 = -2147023288;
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
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
