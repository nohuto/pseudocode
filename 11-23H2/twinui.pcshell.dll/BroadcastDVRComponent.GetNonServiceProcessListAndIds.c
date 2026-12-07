/*
 * XREFs of ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@KVString@Internal@Windows@@@std@@@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAAPEAU?$pair@KVString@Internal@Windows@@@1@QEAU21@$$QEAU21@@Z
 *     ?_Reallocate_exactly@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  _QWORD *v5; // rdi
  DWORD v6; // r14d
  __int64 v7; // r15
  _QWORD *v8; // rbx
  DWORD v9; // r12d
  PCWSTR StringRawBuffer; // rax
  HSTRING v11; // rax
  HSTRING v12; // rcx
  HSTRING string; // [rsp+20h] [rbp-1078h] BYREF
  __int128 v14; // [rsp+28h] [rbp-1070h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-1060h]
  DWORD cbNeeded; // [rsp+40h] [rbp-1058h] BYREF
  DWORD v17; // [rsp+48h] [rbp-1050h] BYREF
  HSTRING v18; // [rsp+50h] [rbp-1048h]
  DWORD idProcess[1024]; // [rsp+60h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    try
    {
      v14 = 0LL;
      v5 = 0LL;
      v15 = 0LL;
      v6 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
      {
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate_exactly((__int64)&v14, v6);
        v5 = v15;
      }
      v7 = 0LL;
      v8 = (_QWORD *)*((_QWORD *)&v14 + 1);
      while ( (unsigned int)v7 < v6 )
      {
        string = 0LL;
        v9 = idProcess[v7];
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 256) + 104LL))(
               *(_QWORD *)(a1 + 256),
               v9,
               &string) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)_o__wcsicmp((__int64)StringRawBuffer, (__int64)L"svchost.exe") )
          {
            v17 = v9;
            v11 = string;
            v18 = string;
            string = 0LL;
            if ( v8 == v5 )
            {
              std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Emplace_reallocate<std::pair<unsigned long,Windows::Internal::String>>(
                &v14,
                v8,
                (__int64)&v17);
              v5 = v15;
              v8 = (_QWORD *)*((_QWORD *)&v14 + 1);
              v12 = v18;
            }
            else
            {
              *(_DWORD *)v8 = v9;
              v8[1] = v11;
              v12 = 0LL;
              v8 += 2;
              *((_QWORD *)&v14 + 1) = v8;
            }
            if ( v12 )
            {
              WindowsDeleteString(v12);
            }
          }
        }
        if ( string )
        {
          WindowsDeleteString(string);
        }
        v7 = (unsigned int)(v7 + 1);
      }
      if ( (__int128 *)a2 != &v14 )
      {
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(a2);
        *(_QWORD *)a2 = v14;
        *(_QWORD *)(a2 + 8) = v8;
        *(_QWORD *)(a2 + 16) = v5;
        v14 = 0LL;
        v15 = 0LL;
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2163LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)0x8007000ELL);
    }
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v14);
  }
  else
  {
    wil::details::in1diag3::Log_GetLastError(
      retaddr,
      (void *)0x853,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v4);
  }
}
