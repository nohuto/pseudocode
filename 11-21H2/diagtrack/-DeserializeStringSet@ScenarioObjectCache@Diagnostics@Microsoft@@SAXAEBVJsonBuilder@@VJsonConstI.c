/*
 * XREFs of ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180084800
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3670 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180137A90 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x1800747B8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x180084450 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180086370 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 **a4)
{
  __int64 *v5; // r14
  __int64 v6; // r8
  unsigned int v7; // r10d
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  unsigned int i; // edx
  __int64 v13; // rax
  _WORD *v14; // r9
  __int64 v15; // r11
  char v16; // al
  __int64 v17; // rdx
  unsigned int *v18; // r8
  __int64 v19; // rcx
  unsigned int *v20; // r8
  __int64 result; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  char v24; // al
  unsigned __int64 v25; // r14
  const void *v26; // r15
  __int64 *v27; // r12
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rsi
  char *v32; // rbp
  __int64 *v33; // r9
  __int64 *v34; // rdx
  int v35; // ebx
  __int64 *v36; // rbp
  __int64 *v37; // rax
  char *v38; // rcx
  char *v39; // r8
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // r10
  signed __int64 v42; // rcx
  int v43; // ecx
  _QWORD *v44; // rax
  unsigned __int64 v45; // r11
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // rcx
  unsigned int *v48; // rax
  __int64 v49; // rsi
  int v50; // eax
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // rdx
  int v55[4]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v56; // [rsp+30h] [rbp-58h]
  void *Src[2]; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v60; // [rsp+98h] [rbp+10h]
  __int64 v61; // [rsp+A0h] [rbp+18h]

  v5 = a1;
  *(_OWORD *)v55 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  v7 = 0;
  v8 = *((_DWORD *)a1 + 2);
  if ( v8 )
  {
    v9 = *a1;
    if ( *(_BYTE *)(v9 + 4 * v6 + 7) >= 0xFEu )
    {
      v10 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v9 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      v11 = *(_DWORD *)(v9 + 4 * v6 + 8);
      if ( (_DWORD)v10 != v11 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * v10); ; i = *(_DWORD *)(v9 + 4LL * i) )
        {
          if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFF) == *(_QWORD *)&v55[2] )
          {
            v13 = *(_QWORD *)&v55[2];
            v14 = *(_WORD **)v55;
            if ( !*(_QWORD *)&v55[2] )
            {
LABEL_17:
              v7 = i;
              v16 = 0;
              if ( i )
                goto LABEL_18;
              break;
            }
            v15 = v9 + 12 + 4LL * i - *(_QWORD *)v55;
            while ( *(_WORD *)((char *)v14 + v15) >= *v14 && *(_WORD *)((char *)v14 + v15) <= *v14 )
            {
              if ( v13 == 1 )
                goto LABEL_17;
              --v13;
              ++v14;
            }
          }
          if ( i == v11 )
            break;
        }
      }
    }
  }
  v16 = 1;
LABEL_18:
  if ( v16 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v55[0]);
  v17 = *v5;
  if ( *(_BYTE *)(*v5 + 4LL * v7 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x329,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v55[0]);
  if ( !v8 )
  {
    result = 0LL;
    v60 = 0;
    v19 = 0LL;
    goto LABEL_27;
  }
  v18 = (unsigned int *)(v17 + 4LL * (v7 + ((2 * (*(_DWORD *)(v17 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v19 = *v18;
    v18 = (unsigned int *)(v17 + 4 * v19);
  }
  while ( *((_BYTE *)v18 + 7) == 0xFD );
  v20 = (unsigned int *)(v17 + 4LL * *(unsigned int *)(v17 + 4LL * v7 + 8));
  do
  {
    v60 = *v20;
    v20 = (unsigned int *)(v17 + 4LL * *v20);
  }
  while ( *((_BYTE *)v20 + 7) == 0xFD );
  v5 = a1;
  while ( 1 )
  {
    result = v60;
LABEL_27:
    if ( (_DWORD)v19 == (_DWORD)result )
      return result;
    v61 = v19;
    v22 = *v5 + 4 * v19;
    if ( *(_BYTE *)(v22 + 7) == 0xF5 )
    {
      v23 = (unsigned __int64)*(unsigned int *)(v22 + 8) >> 1;
      *(_QWORD *)&v56 = v22 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v22 + 4) & 0xFFFFFF) + 15) >> 2);
      *((_QWORD *)&v56 + 1) = v23;
      *(_OWORD *)Src = v56;
      v24 = 0;
      v25 = v23;
      v26 = (const void *)v56;
    }
    else
    {
      v26 = 0LL;
      v25 = 0LL;
      v24 = 1;
      v23 = 0LL;
    }
    if ( v24 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32D,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v55[0]);
    v27 = *a4;
    *(_QWORD *)v55 = a4;
    *(_QWORD *)&v55[2] = 0LL;
    v28 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    v30 = v28;
    *(_QWORD *)&v55[2] = v28;
    v31 = v28 + 32;
    *(_QWORD *)(v28 + 48) = 0LL;
    *(_QWORD *)(v28 + 56) = 7LL;
    *(_WORD *)(v28 + 32) = 0;
    if ( v23 > *(_QWORD *)(v28 + 56) )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v28 + 32, v25, v29, v26);
    }
    else
    {
      v32 = (char *)(v28 + 32);
      if ( *(_QWORD *)(v28 + 56) >= 8uLL )
        v32 = *(char **)v31;
      *(_QWORD *)(v28 + 48) = v25;
      memmove_0(v32, v26, 2 * v25);
      *(_WORD *)&v32[2 * v25] = 0;
    }
    *(_QWORD *)v30 = v27;
    *(_QWORD *)(v30 + 8) = v27;
    *(_QWORD *)(v30 + 16) = v27;
    *(_WORD *)(v30 + 24) = 0;
    v33 = *a4;
    v34 = (__int64 *)(*a4)[1];
    v35 = 0;
    v36 = *a4;
    if ( !*((_BYTE *)v34 + 25) )
    {
      v37 = (__int64 *)(*a4)[1];
      do
      {
        v34 = v37;
        v38 = (char *)(v37 + 4);
        v39 = (char *)v31;
        if ( *(_QWORD *)(v31 + 24) >= 8uLL )
          v39 = *(char **)v31;
        v40 = v37[6];
        if ( (unsigned __int64)v37[7] >= 8 )
          v38 = *(char **)v38;
        v41 = *(_QWORD *)(v31 + 16);
        if ( v41 >= v40 )
          v41 = v37[6];
        if ( v41 )
        {
          v42 = v38 - v39;
          while ( 1 )
          {
            if ( *(_WORD *)&v39[v42] < *(_WORD *)v39 )
            {
              v43 = -1;
              goto LABEL_56;
            }
            if ( *(_WORD *)&v39[v42] > *(_WORD *)v39 )
              break;
            if ( v41 == 1 )
              goto LABEL_46;
            --v41;
            v39 += 2;
          }
          v43 = 1;
LABEL_56:
          if ( v43 < 0 )
          {
LABEL_57:
            v35 = 0;
            v37 = (__int64 *)v37[2];
            continue;
          }
        }
        else
        {
LABEL_46:
          if ( v40 < *(_QWORD *)(v31 + 16) )
            goto LABEL_57;
        }
        v35 = 1;
        v36 = v37;
        v37 = (__int64 *)*v37;
      }
      while ( !*((_BYTE *)v37 + 25) );
    }
    if ( *((_BYTE *)v36 + 25) )
      goto LABEL_84;
    v44 = v36 + 4;
    v45 = v36[6];
    if ( (unsigned __int64)v36[7] >= 8 )
      v44 = (_QWORD *)*v44;
    v46 = *(_QWORD *)(v31 + 16);
    if ( *(_QWORD *)(v31 + 24) >= 8uLL )
      v31 = *(_QWORD *)v31;
    v47 = v46;
    if ( v45 < v46 )
      v47 = v36[6];
    if ( v47 )
    {
      v49 = v31 - (_QWORD)v44;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v44 + v49) < *(_WORD *)v44 )
        {
          v50 = -1;
          goto LABEL_83;
        }
        if ( *(_WORD *)((char *)v44 + v49) > *(_WORD *)v44 )
          break;
        if ( v47 == 1 )
          goto LABEL_67;
        --v47;
        v44 = (_QWORD *)((char *)v44 + 2);
      }
      v50 = 1;
LABEL_83:
      if ( v50 < 0 )
      {
LABEL_84:
        v51 = a4[1];
        if ( v51 == (__int64 *)0x3FFFFFFFFFFFFFFLL )
          std::_Throw_tree_length_error();
        *(_QWORD *)&v55[2] = 0LL;
        a4[1] = (__int64 *)((char *)v51 + 1);
        *(_QWORD *)(v30 + 8) = v34;
        if ( v34 == v33 )
        {
          *v33 = v30;
          v33[1] = v30;
          v33[2] = v30;
          *(_BYTE *)(v30 + 24) = 1;
          goto LABEL_70;
        }
        if ( v35 )
        {
          *v34 = v30;
          if ( v34 == (__int64 *)*v33 )
            *v33 = v30;
        }
        else
        {
          v34[2] = v30;
          if ( v34 == (__int64 *)v33[2] )
            v33[2] = v30;
        }
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_95:
            v53 = *(_QWORD *)(v30 + 8);
            if ( *(_BYTE *)(v53 + 24) )
            {
              *(_BYTE *)(v33[1] + 24) = 1;
              goto LABEL_70;
            }
            v54 = *(__int64 **)(v53 + 8);
            v52 = *v54;
            if ( v53 != *v54 )
              break;
            v52 = v54[2];
            if ( !*(_BYTE *)(v52 + 24) )
              goto LABEL_105;
            if ( v30 == *(_QWORD *)(v53 + 16) )
            {
              v30 = *(_QWORD *)(v30 + 8);
              std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate((__int64)a4, v53);
            }
            *(_BYTE *)(*(_QWORD *)(v30 + 8) + 24LL) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate(
              (__int64)a4,
              *(_QWORD **)(*(_QWORD *)(v30 + 8) + 8LL));
          }
          if ( !*(_BYTE *)(v52 + 24) )
          {
LABEL_105:
            *(_BYTE *)(v53 + 24) = 1;
            *(_BYTE *)(v52 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
            v30 = *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL);
            goto LABEL_95;
          }
          if ( v30 == *(_QWORD *)v53 )
          {
            v30 = *(_QWORD *)(v30 + 8);
            std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate((__int64)a4, (_QWORD *)v53);
          }
          *(_BYTE *)(*(_QWORD *)(v30 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(
            (__int64)a4,
            *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL));
        }
      }
    }
    else
    {
LABEL_67:
      if ( v46 < v45 )
        goto LABEL_84;
    }
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v55);
LABEL_70:
    v5 = a1;
    v48 = (unsigned int *)(*a1 + 4 * v61);
    do
    {
      v19 = *v48;
      v48 = (unsigned int *)(*a1 + 4 * v19);
    }
    while ( *((_BYTE *)v48 + 7) == 0xFD );
  }
}
