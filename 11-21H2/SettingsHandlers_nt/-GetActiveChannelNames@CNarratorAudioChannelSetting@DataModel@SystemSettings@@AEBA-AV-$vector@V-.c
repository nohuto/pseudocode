/*
 * XREFs of ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180079328
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180079AE0 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800790AC (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180079704 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames(
        __int64 a1,
        __int64 *a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]

  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(a1, a2);
  v4 = 1;
  v5 = *a2;
  v6 = a2[1];
  if ( *a2 != v6 )
  {
    v7 = *a2;
    do
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(a1, &v11, v5);
      v4 |= 2u;
      if ( (__int128 *)v7 == &v11 )
      {
        v9 = *((_QWORD *)&v12 + 1);
      }
      else
      {
        v8 = *(_QWORD *)(v7 + 24);
        if ( v8 >= 8 )
          std::_Deallocate<16,0>(*(char **)v7, 2 * v8 + 2);
        *(_OWORD *)v7 = v11;
        *(_OWORD *)(v7 + 16) = v12;
        *(_QWORD *)&v12 = 0LL;
        v9 = 7LL;
        *((_QWORD *)&v12 + 1) = 7LL;
        LOWORD(v11) = 0;
      }
      if ( v9 >= 8 )
        std::_Deallocate<16,0>((char *)v11, 2 * v9 + 2);
      v5 += 32LL;
      v7 += 32LL;
    }
    while ( v5 != v6 );
  }
  return a2;
}
