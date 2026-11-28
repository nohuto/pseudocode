/*
 * XREFs of ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800804AC
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F72C (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007E978 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  __int64 *v2; // rdi
  __int64 v3; // r13
  int i; // ebx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // r14
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 256);
  if ( *((_QWORD *)this + 32) == *((_QWORD *)this + 33) )
  {
    v3 = *((_QWORD *)this + 11);
    for ( i = 0; i < *(_DWORD *)(v3 + 32); ++i )
    {
      v5 = *(_QWORD *)(v3 + 24);
      v6 = v5 + 40LL * i;
      v7 = *((_QWORD *)this + 33);
      if ( v7 == *((_QWORD *)this + 34) )
      {
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
          v2,
          *((_QWORD *)this + 33),
          v5 + 40LL * i);
      }
      else
      {
        try
        {
          std::wstring::wstring(*((_QWORD **)this + 33), v5 + 40LL * i);
          *(_DWORD *)(v7 + 32) = *(_DWORD *)(v6 + 32);
          *(_BYTE *)(v7 + 36) = *(_BYTE *)(v6 + 36);
          v2[1] += 40LL;
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x239,
                                 (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                                 v8);
        }
      }
    }
  }
  return 0LL;
}
