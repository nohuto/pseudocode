/*
 * XREFs of ?GetEndpointVolumeOverridePolicyVolume@CEndpointVolumeStateManager@@UEAAMPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     __security_check_cookie
 */

float __fastcall CEndpointVolumeStateManager::GetEndpointVolumeOverridePolicyVolume(
        CEndpointVolumeStateManager *this,
        unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  bool v7; // al
  __int64 v8; // r9
  char *v9; // rbp
  bool v10; // r11
  __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 i; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r10
  char *v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // r8
  __int64 v23; // rbx
  float v24; // xmm6_4
  __int128 v26; // [rsp+20h] [rbp-88h] BYREF
  __int64 v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  _QWORD v29[4]; // [rsp+40h] [rbp-68h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v5 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = -1LL;
  v28 = 0LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  std::wstring::_Construct<1,unsigned short const *>(&v26, a2, v6);
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v26);
  v9 = (char *)v26;
  v10 = v7;
  if ( v7 )
  {
    v8 = v26;
  }
  v11 = v27;
  v12 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v27; v12 = 0x100000001B3LL * (v14 ^ v12) )
  {
    v14 = *(unsigned __int8 *)(i + v8);
    ++i;
  }
  v15 = (_QWORD *)*((_QWORD *)this + 10);
  v16 = v15[2 * (v12 & *((_QWORD *)this + 13)) + 1];
  if ( v16 != *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v16 + 16) )
      {
        v15 = (_QWORD *)*v15;
      }
      v20 = (char *)&v26;
      if ( v10 )
      {
        v20 = v9;
      }
      if ( v11 == v17 )
      {
        break;
      }
LABEL_17:
      if ( v18 == v19 )
      {
        goto LABEL_20;
      }
      v16 = *(_QWORD *)(v18 + 8);
    }
    v21 = v11;
    v22 = v20 - (char *)v15;
    while ( v21 )
    {
      if ( *(_WORD *)((char *)v15 + v22) != *(_WORD *)v15 )
      {
        goto LABEL_17;
      }
      --v21;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    v5 = v18;
  }
LABEL_20:
  if ( v10 )
  {
    std::wstring::_Deallocate_for_capacity((__int64)v15, v9, v28);
  }
  if ( v5 )
  {
    std::wstring::wstring(v29, a2);
    v23 = std::unordered_map<std::wstring,std::unique_ptr<CEndpointVolumeState>>::at((_QWORD *)this + 7, (__int64)v29);
    std::wstring::~wstring((__int64)v29);
    if ( *(_BYTE *)(*(_QWORD *)v23 + 8LL) )
    {
      v24 = 0.0;
    }
    else
    {
      v24 = *(float *)(*(_QWORD *)v23 + 4LL);
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v24;
  }
  else
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return FLOAT_1_0;
  }
}
