/*
 * XREFs of ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_ParseScreenInt@RetailDemoExperienceManager@@CAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 *     ?_ParseScreenRect@RetailDemoExperienceManager@@CA?AUtagRECT@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_SetDefaults@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SplitString@RetailDemoExperienceManager@@CA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall RetailDemoExperienceManager::_ParseExperienceArguments(__int64 a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // r14
  char *v5; // rbx
  int v6; // eax
  _QWORD *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v21[3]; // [rsp+28h] [rbp-21h] BYREF
  char *v22[3]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v23; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v24[4]; // [rsp+68h] [rbp+1Fh] BYREF

  RetailDemoExperienceManager::_SetDefaults((RetailDemoExperienceManager *)a1);
  RetailDemoExperienceManager::_SplitString(v21, v2, 38);
  v3 = v21[0];
  v4 = v21[1];
  while ( v3 != v4 )
  {
    std::wstring::wstring(v24, v3);
    RetailDemoExperienceManager::_SplitString(v22, v24, 61);
    v5 = v22[0];
    LOBYTE(v6) = std::wstring::compare(v22[0], (char *)L"zBand");
    if ( v6 )
    {
      LOBYTE(v8) = std::wstring::compare(v5, (char *)L"topmost");
      if ( v8 )
      {
        LOBYTE(v10) = std::wstring::compare(v5, (char *)L"docked");
        if ( v10 )
        {
          LOBYTE(v12) = std::wstring::compare(v5, (char *)L"dockedSide");
          if ( v12 )
          {
            LOBYTE(v14) = std::wstring::compare(v5, (char *)L"adjustDesktop");
            if ( v14 )
            {
              LOBYTE(v16) = std::wstring::compare(v5, (char *)L"dockedWidth");
              if ( v16 )
              {
                LOBYTE(v17) = std::wstring::compare(v5, (char *)L"dockedMargin");
                if ( v17 )
                {
                  LOBYTE(v18) = std::wstring::compare(v5, (char *)L"dockedHeight");
                  if ( v18 )
                  {
                    LOBYTE(v19) = std::wstring::compare(v5, (char *)L"floatingRect");
                    if ( !v19 )
                    {
                      *(_OWORD *)(a1 + 364) = *RetailDemoExperienceManager::_ParseScreenRect(&v23, (__int64 *)v5 + 4);
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 360) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 0, 0);
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 356) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 1, 0);
                }
              }
              else
              {
                *(_DWORD *)(a1 + 352) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 1, 0);
              }
            }
            else
            {
              LOBYTE(v15) = std::wstring::compare(v5 + 32, (char *)L"true");
              *(_BYTE *)(a1 + 381) = v15 == 0;
            }
          }
          else
          {
            LOBYTE(v13) = std::wstring::compare(v5 + 32, (char *)L"right");
            *(_BYTE *)(a1 + 382) = v13 == 0;
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 )
            {
              *(_BYTE *)(a1 + 382) = *(_BYTE *)(a1 + 382) == 0;
            }
          }
        }
        else
        {
          LOBYTE(v11) = std::wstring::compare(v5 + 32, (char *)L"true");
          *(_BYTE *)(a1 + 380) = v11 == 0;
        }
      }
      else
      {
        LOBYTE(v9) = std::wstring::compare(v5 + 32, (char *)L"true");
        *(_BYTE *)(a1 + 348) = v9 == 0;
      }
    }
    else
    {
      v7 = v5 + 32;
      if ( *((_QWORD *)v5 + 7) >= 8uLL )
      {
        v7 = (_QWORD *)*v7;
      }
      *(_DWORD *)(a1 + 344) = _o__wtol((__int64)v7);
    }
    std::vector<std::wstring>::_Tidy((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v3 += 32LL;
  }
  std::vector<std::wstring>::_Tidy((__int64)v21);
}
