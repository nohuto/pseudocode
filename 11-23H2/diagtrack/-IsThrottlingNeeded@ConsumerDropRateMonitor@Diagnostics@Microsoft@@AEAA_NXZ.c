/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B6AE0
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1800B6458 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1800B6F2C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@s.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180141A88 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 *     ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180141BBC (--$_Find_lower_bound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULe.c)
 *     ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180141C90 (--$_Lower_bound_duplicate@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1802260EC (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  _QWORD *v2; // rax
  __int16 v3; // si
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v4; // r14
  unsigned __int64 v5; // r15
  __int64 *v6; // rbx
  __int16 v8; // ax
  __int16 v9; // dx
  __int64 **v10; // rax
  __int64 *j; // rcx
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 *i; // rax
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 **v17; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  __int16 v20; // [rsp+28h] [rbp-49h] BYREF
  __int128 v21; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v23; // [rsp+50h] [rbp-21h]
  _BYTE v24[16]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v25; // [rsp+68h] [rbp-9h] BYREF
  __int16 v26; // [rsp+78h] [rbp+7h]
  struct _GUID v27; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+1Fh]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456100, 0LL, 0LL) )
    return 0;
  v21 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  LOBYTE(v3) = 1;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)&v21 = v2;
  v4 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  v5 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 120);
  if ( this != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) )
  {
    do
    {
      if ( *(_QWORD *)this > v5 )
      {
        v6 = (__int64 *)**((_QWORD **)this + 1);
        while ( !*((_BYTE *)v6 + 25) )
        {
          v3 = 0;
          v8 = 0;
          v9 = 0;
          do
          {
            if ( (unsigned __int64)v8 >= 0x40 )
            {
              std::_Xout_of_range("invalid array<T, N> subscript");
              __debugbreak();
              goto LABEL_31;
            }
            if ( *((unsigned __int16 *)v6 + v8 + 22) > (unsigned int)v5 )
            {
              v25 = *(_OWORD *)((char *)v6 + 28);
              v26 = v9;
              std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
                &v21,
                v22,
                &v25);
              v13 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
                      v12,
                      v23,
                      &v25);
              v14 = v21;
              if ( v13 )
                v14 = v23;
              if ( v14 == (_QWORD)v21 )
              {
                v20 = 1;
                v25 = *(_OWORD *)((char *)v6 + 28);
                v26 = v3;
                ((void (__fastcall *)(__int128 *, _BYTE *, __int128 *, __int16 *))std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>)(
                  &v21,
                  v24,
                  &v25,
                  &v20);
              }
              else
              {
                ++*(_WORD *)(v14 + 48);
              }
            }
            v8 = ++v3;
            v9 = v3;
          }
          while ( v3 < 64 );
          v10 = (__int64 **)v6[2];
          if ( *((_BYTE *)v10 + 25) )
          {
            for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v6 = i;
            v6 = i;
          }
          else
          {
            v6 = (__int64 *)v6[2];
            for ( j = *v10; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v6 = j;
          }
        }
      }
      this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
    }
    while ( this != v4 );
    LOBYTE(v3) = 1;
  }
  LOBYTE(this) = 0;
  v6 = *(__int64 **)v21;
  while ( !*((_BYTE *)v6 + 25) )
  {
LABEL_31:
    v27 = *(struct _GUID *)((char *)v6 + 28);
    v28 = *(__int64 *)((char *)v6 + 44);
    if ( WORD2(v28) >= 2u )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(ScenarioManager, &v27, v28, v5);
      LOBYTE(this) = v3;
    }
    v17 = (__int64 **)v6[2];
    if ( *((_BYTE *)v17 + 25) )
    {
      for ( k = (__int64 *)v6[1]; !*((_BYTE *)k + 25) && v6 == (__int64 *)k[2]; k = (__int64 *)k[1] )
        v6 = k;
      v6 = k;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( m = *v17; !*((_BYTE *)m + 25); m = (__int64 *)*m )
        v6 = m;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>(
    &v21,
    &v21,
    *(_QWORD *)(v21 + 8));
  std::_Deallocate<16,0>((char *)v21, 0x38uLL);
  return (char)this;
}
