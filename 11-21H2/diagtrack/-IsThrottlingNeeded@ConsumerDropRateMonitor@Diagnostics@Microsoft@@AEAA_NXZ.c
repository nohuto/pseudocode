/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180105CE8
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180105638 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1801060D4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@s.c)
 *     ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801063F0 (--$_Find_lower_bound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULe.c)
 *     ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x1801064C4 (--$_Lower_bound_duplicate@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180106558 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x18021B56C (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  __int16 v2; // r14
  _QWORD *v3; // rax
  __int16 v4; // si
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 v9; // r12
  __int64 *v10; // rbx
  __int64 **v12; // rax
  __int64 *j; // rcx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  __int64 *i; // rax
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 **v19; // rax
  __int64 *m; // rax
  __int64 *k; // rcx
  __int16 v22; // [rsp+28h] [rbp-49h] BYREF
  __int128 v23; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h]
  _BYTE v26[16]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v27; // [rsp+68h] [rbp-9h] BYREF
  __int16 v28; // [rsp+78h] [rbp+7h]
  struct _GUID v29; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+90h] [rbp+1Fh]

  v2 = 0;
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    return 0;
  v23 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  LOBYTE(v4) = 1;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)&v23 = v3;
  v5 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  v9 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 120);
  if ( this != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) )
  {
    do
    {
      if ( *(_QWORD *)this > v9 )
      {
        v10 = (__int64 *)**((_QWORD **)this + 1);
        while ( !*((_BYTE *)v10 + 25) )
        {
          v4 = 0;
          do
          {
            if ( (unsigned __int64)v2 >= 0x40 )
            {
              std::_Xout_of_range("invalid array<T, N> subscript");
              __debugbreak();
              goto LABEL_31;
            }
            if ( *((unsigned __int16 *)v10 + v2 + 22) > (unsigned int)v9 )
            {
              v27 = *(_OWORD *)((char *)v10 + 28);
              v28 = v2;
              std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
                &v23,
                v24,
                &v27);
              v15 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
                      v14,
                      v25,
                      &v27);
              v16 = v23;
              if ( v15 )
                v16 = v25;
              if ( v16 == (_QWORD)v23 )
              {
                v22 = 1;
                v27 = *(_OWORD *)((char *)v10 + 28);
                v28 = v4;
                ((void (__fastcall *)(__int128 *, _BYTE *, __int128 *, __int16 *))std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>)(
                  &v23,
                  v26,
                  &v27,
                  &v22);
              }
              else
              {
                ++*(_WORD *)(v16 + 48);
              }
            }
            v4 = ++v2;
          }
          while ( v2 < 64 );
          v12 = (__int64 **)v10[2];
          v2 = 0;
          if ( *((_BYTE *)v12 + 25) )
          {
            for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v10 = i;
            v10 = i;
          }
          else
          {
            v10 = (__int64 *)v10[2];
            for ( j = *v12; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v10 = j;
          }
        }
      }
      this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
    }
    while ( this != v5 );
    LOBYTE(v4) = 1;
  }
  LOBYTE(this) = 0;
  v10 = *(__int64 **)v23;
  while ( *((_BYTE *)v10 + 25) == (_BYTE)v2 )
  {
LABEL_31:
    v29 = *(struct _GUID *)((char *)v10 + 28);
    v30 = *(__int64 *)((char *)v10 + 44);
    if ( WORD2(v30) >= 2u )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v6,
                          v7,
                          v8);
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(ScenarioManager, &v29, v30, v9);
      LOBYTE(this) = v4;
    }
    v19 = (__int64 **)v10[2];
    if ( *((_BYTE *)v19 + 25) == (_BYTE)v2 )
    {
      v10 = (__int64 *)v10[2];
      for ( k = *v19; *((_BYTE *)k + 25) == (_BYTE)v2; k = (__int64 *)*k )
        v10 = k;
    }
    else
    {
      for ( m = (__int64 *)v10[1]; *((_BYTE *)m + 25) == (_BYTE)v2 && v10 == (__int64 *)m[2]; m = (__int64 *)m[1] )
        v10 = m;
      v10 = m;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>(
    &v23,
    &v23,
    *(_QWORD *)(v23 + 8));
  std::_Deallocate<16,0>((char *)v23, 0x38uLL);
  return (char)this;
}
