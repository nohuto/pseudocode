/*
 * XREFs of ?UpdateEndpointUnderLock@AtmosCheck@@AEAAJPEBGHPEBUEndpointSpecificSpatialTechInfo@1@@Z
 * Callers:
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     ?UpdateEndpointUnderLock@AtmosCheck@@AEAAJPEBGAEAV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??Rcase_insensitive_hash@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AtmosCheck::UpdateEndpointUnderLock(
        AtmosCheck *this,
        const unsigned __int16 *a2,
        int a3,
        const struct AtmosCheck::EndpointSpecificSpatialTechInfo *a4)
{
  __int64 v5; // r15
  _RTL_CRITICAL_SECTION *v8; // rdi
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 i; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int128 v21; // [rsp+28h] [rbp-60h] BYREF
  __m128i si128; // [rsp+38h] [rbp-50h]

  v5 = a3;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v21 = 0LL;
  si128 = 0LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  std::wstring::_Construct<1,unsigned short const *>((char **)&v21, a2, v9);
  v11 = case_insensitive_hash::operator()(v10, (__int64)&v21);
  v12 = *((_QWORD *)this + 104);
  v13 = *(_QWORD *)(v12 + 16 * (v11 & *((_QWORD *)this + 107)) + 8);
  if ( v13 == *((_QWORD *)this + 102) )
  {
LABEL_15:
    v13 = 0LL;
  }
  else
  {
    v14 = *(_QWORD *)(v12 + 16 * (v11 & *((_QWORD *)this + 107)));
    for ( i = std::wstring::c_str(v13 + 16); ; i = std::wstring::c_str(v13 + 16) )
    {
      v16 = std::wstring::c_str((__int64)&v21, i);
      if ( !(unsigned int)_o__wcsicmp(v16, v17) )
      {
        break;
      }
      if ( v13 == v14 )
      {
        goto LABEL_15;
      }
      v13 = *(_QWORD *)(v13 + 8);
    }
  }
  if ( !v13 )
  {
    v13 = *((_QWORD *)this + 102);
  }
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v21) )
  {
    std::wstring::_Deallocate_for_capacity(v18, (char *)v21, si128.m128i_i64[1]);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21) = 0;
  if ( v13 != *((_QWORD *)this + 102) )
  {
    v19 = 32 * v5;
    *(_BYTE *)(v19 + *(_QWORD *)(v13 + 48)) = *((_BYTE *)a4 + 32 * v5);
    *(_BYTE *)(v19 + *(_QWORD *)(v13 + 48) + 1) = *((_BYTE *)a4 + 32 * v5 + 1);
    *(_DWORD *)(v19 + *(_QWORD *)(v13 + 48) + 4) = *((_DWORD *)a4 + 8 * v5 + 1);
    *(_DWORD *)(v19 + *(_QWORD *)(v13 + 48) + 8) = *((_DWORD *)a4 + 8 * v5 + 2);
    *(_QWORD *)(v19 + *(_QWORD *)(v13 + 48) + 16) = *((_QWORD *)a4 + 4 * v5 + 2);
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
