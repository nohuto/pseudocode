/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAU21@$$QEAU21@@Z
 *     ?_Reallocate_exactly@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2, int a3)
{
  int v3; // r15d
  const char *v5; // r9
  __int64 v6; // r14
  DWORD v7; // esi
  DWORD v8; // r13d
  __int64 v9; // rbx
  DWORD v10; // eax
  unsigned int v11; // r15d
  __int64 *i; // rax
  __int128 *v13; // rcx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v17; // [rsp+28h] [rbp-1120h] BYREF
  __int64 v18; // [rsp+38h] [rbp-1110h]
  DWORD cbNeeded; // [rsp+40h] [rbp-1108h] BYREF
  DWORD v20; // [rsp+44h] [rbp-1104h]
  __int64 *v21; // [rsp+48h] [rbp-1100h]
  __int128 v22; // [rsp+50h] [rbp-10F8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-10E8h]
  DWORD v24; // [rsp+70h] [rbp-10D8h] BYREF
  __int128 v25; // [rsp+78h] [rbp-10D0h] BYREF
  __int128 v26; // [rsp+88h] [rbp-10C0h]
  _QWORD v27[14]; // [rsp+A0h] [rbp-10A8h] BYREF
  DWORD idProcess[1024]; // [rsp+110h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1148h] [rbp+0h]

  v3 = a3;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    try
    {
      v27[0] = L"svchost.exe";
      v27[1] = L"explorer.exe";
      v27[2] = L"runtimebroker.exe";
      v27[3] = L"services.exe";
      v27[4] = L"sihost.exe";
      v27[5] = L"dllhost.exe";
      v27[6] = L"ShellExperienceHost.exe";
      v27[7] = L"StartMenuExperienceHost.exe";
      v27[8] = L"backgroundTaskHost.exe";
      v27[9] = L"taskhostw.exe";
      v27[10] = L"TabExperienceHost.exe";
      v27[11] = L"gamebar.exe";
      v27[12] = L"GameBarPresenceWriter.exe";
      v17 = 0LL;
      v6 = 0LL;
      v18 = 0LL;
      v7 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate_exactly((__int64 *)&v17, cbNeeded >> 2);
        v6 = v18;
      }
      v8 = 0;
      v9 = *((_QWORD *)&v17 + 1);
      while ( v8 < v7 )
      {
        *(_QWORD *)&v22 = 0LL;
        *(_QWORD *)&v23 = 0LL;
        *((_QWORD *)&v23 + 1) = 7LL;
        v10 = idProcess[v8];
        v20 = v10;
        if ( v10 != v3 && GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(0LL, v10, (void **)&v22) >= 0 )
        {
          v11 = 0;
          for ( i = v27; ; i = v21 + 1 )
          {
            v21 = i;
            if ( v11 >= 0xD )
            {
              break;
            }
            v13 = &v22;
            if ( *((_QWORD *)&v23 + 1) >= 8uLL )
            {
              v13 = (__int128 *)v22;
            }
            if ( !(unsigned int)_o__wcsicmp((__int64)v13, *i) )
            {
              goto LABEL_19;
            }
            ++v11;
          }
          v24 = v20;
          v14 = v22;
          v25 = v22;
          v15 = v23;
          v26 = v23;
          *(_QWORD *)&v23 = 0LL;
          *((_QWORD *)&v23 + 1) = 7LL;
          LOWORD(v22) = 0;
          if ( v9 == v6 )
          {
            std::vector<std::pair<unsigned long,std::wstring>>::_Emplace_reallocate<std::pair<unsigned long,std::wstring>>(
              (__int64 *)&v17,
              v9,
              (__int64)&v24);
            v6 = v18;
            v9 = *((_QWORD *)&v17 + 1);
          }
          else
          {
            *(_DWORD *)v9 = v20;
            *(_OWORD *)(v9 + 8) = v14;
            *(_OWORD *)(v9 + 24) = v15;
            *(_QWORD *)&v26 = 0LL;
            *((_QWORD *)&v26 + 1) = 7LL;
            LOWORD(v25) = 0;
            v9 += 40LL;
            *((_QWORD *)&v17 + 1) = v9;
          }
          std::wstring::_Tidy_deallocate((__int64)&v25);
LABEL_19:
          v3 = a3;
        }
        std::wstring::_Tidy_deallocate((__int64)&v22);
        ++v8;
      }
      if ( (__int128 *)a2 != &v17 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a2);
        *(_QWORD *)a2 = v17;
        *(_QWORD *)(a2 + 8) = v9;
        *(_QWORD *)(a2 + 16) = v6;
        v17 = 0LL;
        v18 = 0LL;
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2926LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy((__int64)&v17);
  }
  else
  {
    wil::details::in1diag3::Log_GetLastError(
      retaddr,
      (void *)0xB2E,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v5);
  }
}
