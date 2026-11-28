/*
 * XREFs of ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215870
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 */

__int64 __fastcall CNameValuePairs::ParseUxDifferentiator(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
         a2,
         (const WCHAR *)L"UXDifferentiator",
         &v7) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v7 + 8);
    if ( v5 )
    {
      if ( (unsigned int)_o__wcsicmp(v5, L"OEM_SLP") )
      {
        if ( (unsigned int)_o__wcsicmp(v5, L"OEM_COA_NSLP") )
        {
          if ( (unsigned int)_o__wcsicmp(v5, L"OEM_COA_SLP") )
          {
            if ( (unsigned int)_o__wcsicmp(v5, L"ENVIRONMENT") )
            {
              if ( (unsigned int)_o__wcsicmp(v5, L"VOLUME_KMS") )
              {
                if ( (unsigned int)_o__wcsicmp(v5, L"RETAIL") )
                {
                  if ( (unsigned int)_o__wcsicmp(v5, L"OEM_DM") )
                  {
                    if ( (unsigned int)_o__wcsicmp(v5, L"TIMEBASED_EVAL") )
                    {
                      if ( (unsigned int)_o__wcsicmp(v5, L"TIMEBASED_TRIAL") )
                      {
                        if ( (unsigned int)_o__wcsicmp(v5, L"TIMEBASED_PROMO") )
                        {
                          if ( (unsigned int)_o__wcsicmp(v5, L"TIMEBASED_SUB") )
                          {
                            v4 = -2147023288;
                            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023288);
                          }
                          else
                          {
                            *(_DWORD *)(a1 + 96) = 11;
                          }
                        }
                        else
                        {
                          *(_DWORD *)(a1 + 96) = 10;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(a1 + 96) = 9;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 96) = 8;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 96) = 7;
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 96) = 6;
                }
              }
              else
              {
                *(_DWORD *)(a1 + 96) = 5;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 96) = 4;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 96) = 2;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 96) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 96) = 1;
      }
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
