/*
 * XREFs of ?IsGenericUserName@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802749F8
 * Callers:
 *     ??0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180274344 (--0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::PiiScrubberManager::IsGenericUserName(__int64 a1, __int128 *a2)
{
  char v2; // bl
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)a2 + 1) )
    return 1;
  v16 = *a2;
  v15 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_administrator;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)&v15) )
    return 1;
  v4 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_guest;
  v15 = v4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v5 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_allUsers;
  v15 = v5;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v6 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_default;
  v15 = v6;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v7 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_defaultUser;
  v15 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v8 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_public;
  v15 = v8;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v9 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_helpAssistant;
  v15 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v10 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_defaultAccount;
  v15 = v10;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v11 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_system;
  v15 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v12 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_networkService;
  v15 = v12;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  v13 = *a2;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_localService;
  v15 = v13;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v16) )
    return 1;
  return v2;
}
