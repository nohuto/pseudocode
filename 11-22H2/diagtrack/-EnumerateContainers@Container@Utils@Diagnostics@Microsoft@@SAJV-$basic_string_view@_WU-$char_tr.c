/*
 * XREFs of ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1803361CC
 * Callers:
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803364A0 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x1801120A8 (-ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180119710 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x18011E080 (--0-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x1801EFD88 (-GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@2@AEBK@Z @ 0x1801F3C38 (-find@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AV-$_Tree_co.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180335FF8 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1803360DC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@A.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@PEAU1@_KAEAV?$allocator@U_GUID@@@0@@Z @ 0x18033618C (--$_Uninitialized_value_construct_n@V-$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@PEAU1@_KAEAV-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::EnumerateContainers(_OWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // r14d
  int v9; // r15d
  struct _GUID *v10; // rbx
  unsigned int v11; // eax
  struct _GUID *v12; // rsi
  unsigned __int64 v13; // rcx
  __int64 *v14; // rax
  struct _GUID *v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-68h] BYREF
  char *v17[2]; // [rsp+30h] [rbp-58h] BYREF
  struct _GUID *v18[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    std::set<unsigned long>::set<unsigned long>(v17);
    *(_OWORD *)v16 = *a1;
    v4 = Microsoft::Diagnostics::Utils::Container::ParseTelemetryIdString((__int128 *)v16, (__int64)v17);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_OWORD *)v18 = 0LL;
      v19 = 0LL;
      v21 = 3;
      std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((const void **)v18, 3uLL);
      v8 = -2147467259;
      v9 = 0;
      v10 = v18[0];
      while ( 1 )
      {
        if ( v9 >= 5 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v8);
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((__int64)v18);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v17);
          return v8;
        }
        v11 = CmsDiagEnumerateContainers(v10, &v21);
        v8 = v11;
        if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147024774 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v11);
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((__int64)v18);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v17);
          return v8;
        }
        v12 = v18[1];
        v10 = v18[0];
        v13 = v18[1] - v18[0];
        if ( v21 >= v13 )
        {
          if ( v21 > v13 )
          {
            if ( v21 <= (unsigned __int64)((signed __int64)(v19 - (unsigned __int64)v18[0]) >> 4) )
            {
              v12 = (struct _GUID *)std::_Uninitialized_value_construct_n<std::allocator<_GUID>>(
                                      (char *)v18[1],
                                      v21 - v13);
              v18[1] = v12;
            }
            else
            {
              std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((const void **)v18, v21);
              v12 = v18[1];
            }
            v10 = v18[0];
          }
        }
        else
        {
          v12 = &v18[0][v21];
          v18[1] = v12;
        }
        if ( (v8 & 0x80000000) == 0 )
          break;
        ++v9;
      }
      if ( v17[1] )
      {
        while ( v10 != v12 )
        {
          v22 = 0;
          if ( (int)Microsoft::Diagnostics::Utils::Container::GetContainerTelemetryId(v10, &v22) >= 0 )
          {
            v14 = std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::find(
                    (__int64 *)v17,
                    (__int64)v16,
                    &v22);
            if ( (char *)*v14 != v17[0] )
            {
              v15 = *(struct _GUID **)(a2 + 8);
              if ( v15 == *(struct _GUID **)(a2 + 16) )
              {
                std::vector<_GUID>::_Emplace_reallocate<_GUID &>((const void **)a2, v15, v10);
              }
              else
              {
                *v15 = *v10;
                *(_QWORD *)(a2 + 8) += 16LL;
              }
            }
          }
          ++v10;
        }
      }
      else if ( (struct _GUID **)a2 != v18 )
      {
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(a2);
        *(struct _GUID **)a2 = v18[0];
        *(struct _GUID **)(a2 + 8) = v18[1];
        *(_QWORD *)(a2 + 16) = v19;
        *(_OWORD *)v18 = 0LL;
        v19 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((__int64)v18);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
        (const char *)(unsigned int)v4);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v17);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
                           v6);
  }
  return result;
}
