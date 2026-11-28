/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180080B48
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18007FEF0 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     _lambda_51a3575272e2a1870fcad16c25efaa8c_::operator() @ 0x18019AA88 (_lambda_51a3575272e2a1870fcad16c25efaa8c_--operator().c)
 *     _lambda_900f8913482041a520d67a00d147157f_::operator() @ 0x1801BBD80 (_lambda_900f8913482041a520d67a00d147157f_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802305A0 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18025B540 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1802609C8 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180328E78 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x1800F0B6C (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180103C84 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        _QWORD *a1,
        int a2,
        __int128 *a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // rax
  _WORD *v9; // rax
  _QWORD *v10; // rax
  __m128i v11; // xmm1
  _WORD *v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // r8
  __int128 v17; // xmm1
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rax
  _QWORD *v24; // [rsp+28h] [rbp-31h] BYREF
  __m128i v25; // [rsp+30h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp-9h] BYREF
  int v27; // [rsp+70h] [rbp+17h]
  __int64 v28; // [rsp+78h] [rbp+1Fh]

  v24 = a1;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
      case 2:
        goto LABEL_23;
      case 3:
        break;
      case 4:
        if ( *(_QWORD *)a3 == 4LL )
        {
          std::wstring::wstring(Src, &LocaleName);
          v27 = 0x200000;
          v28 = 0LL;
          v25.m128i_i8[0] = 1;
          *(__int32 *)((char *)v25.m128i_i32 + 2) = 0x10000;
          v25.m128i_i16[3] = 32;
          v16 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"0x", v14, v15);
          v16[16] = v25.m128i_i16[2];
          Microsoft::Diagnostics::WideStringStream::operator<<(v16, **((_DWORD **)a3 + 1));
          std::wstring::operator=((__int64)a1, (__int64)Src);
          goto LABEL_34;
        }
        return a1;
      case 6:
LABEL_23:
        v17 = *a3;
        v25.m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v25.m128i_i64[1] = (unsigned __int64)v17 >> 1;
        std::wstring::assign<std::wstring_view,0>((void **)a1, &v25);
        v18 = a1[2];
        if ( v18 )
        {
          v19 = a1;
          if ( a1[3] >= 8uLL )
            v19 = (_QWORD *)*a1;
          if ( !*((_WORD *)v19 + v18 - 1) )
          {
            v20 = v18 - 1;
            v21 = a1;
            if ( a1[3] >= 8uLL )
              v21 = (_QWORD *)*a1;
            a1[2] = v20;
            *((_WORD *)v21 + v20) = 0;
          }
        }
        if ( a2 == 2 )
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)a1, 1, 0LL);
        return a1;
      case 7:
        v11 = (__m128i)*a3;
        v25.m128i_i64[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        if ( (unsigned __int64)v11.m128i_i64[0] >> 1 )
        {
          v25.m128i_i64[1] = ((unsigned __int64)v11.m128i_i64[0] >> 1) - 1;
          std::wstring::assign<std::wstring_view,0>((void **)a1, &v25);
          v12 = *(_WORD **)std::wstring::end(a1, &v24);
          v13 = a1;
          if ( a1[3] >= 8uLL )
            v13 = (_WORD *)*a1;
          while ( v13 != v12 )
          {
            if ( !*v13 )
              *v13 = 124;
            ++v13;
          }
        }
        return a1;
      case 11:
        if ( *(_QWORD *)a3 == 8LL )
        {
          std::wstring::wstring(Src, &LocaleName);
          v27 = 0x200000;
          v28 = 0LL;
          v25.m128i_i8[0] = 1;
          *(__int32 *)((char *)v25.m128i_i32 + 2) = 0x10000;
          v25.m128i_i16[3] = 32;
          v25.m128i_i64[1] = 0LL;
          v8 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"0x", v6, v7);
          v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, &v25);
          Microsoft::Diagnostics::WideStringStream::operator<<(v9, **((_QWORD **)a3 + 1));
          v10 = Microsoft::Diagnostics::WideStringStream::str(Src, &v25);
          std::wstring::operator=((__int64)a1, (__int64)v10);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v25);
LABEL_34:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          return a1;
        }
        return a1;
    }
  }
  if ( *(_QWORD *)a3 )
  {
    v25 = (__m128i)*a3;
    v22 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(Src, &v25);
    std::wstring::operator=((__int64)a1, v22);
    goto LABEL_34;
  }
  return a1;
}
