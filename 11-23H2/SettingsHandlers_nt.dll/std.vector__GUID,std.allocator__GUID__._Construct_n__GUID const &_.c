/*
 * XREFs of ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<_GUID>::_Construct_n<_GUID const &>(GUID **a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  GUID *v5; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    v6 = a3;
    v3 = a2;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Buy_nonzero(a1, a2);
    v5 = *a1;
    do
    {
      *v5++ = GUID_NULL;
      --v3;
    }
    while ( v3 );
    v6 = 0LL;
    a1[1] = v5;
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>(&v6);
  }
}
