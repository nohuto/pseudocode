/*
 * XREFs of ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callers:
 *     ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

_QWORD *__fastcall SystemSettings::DataModel::splitDelimitedString(_QWORD *a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rdx
  _QWORD v7[30]; // [rsp+20h] [rbp-128h] BYREF
  _QWORD v8[2]; // [rsp+110h] [rbp-38h] BYREF
  __int64 v9; // [rsp+120h] [rbp-28h]
  __int64 v10; // [rsp+128h] [rbp-20h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(v7, a2);
  v8[0] = 0LL;
  v9 = 0LL;
  v10 = 7LL;
  v3 = 0;
  while ( 1 )
  {
    v4 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           (__int64)v7,
           (__int64)v8,
           32);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v4 + 4LL) + v4 + 16) & 6) != 0 || v3 >= 6 )
    {
      break;
    }
    if ( v9 )
    {
      v5 = (_QWORD *)a1[1];
      if ( v5 == (_QWORD *)a1[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a1, v5, (__int64)v8);
      }
      else
      {
        std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)a1, (__int64)v8);
      }
      ++v3;
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v7);
  return a1;
}
