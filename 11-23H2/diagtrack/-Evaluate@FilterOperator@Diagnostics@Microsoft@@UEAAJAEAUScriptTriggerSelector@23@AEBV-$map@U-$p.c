/*
 * XREFs of ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180261B40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800A46A0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?4_J$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEA_J@Z @ 0x1800ADA1C (--$-4_J$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800ADA5C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ??$?4_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEA_K@Z @ 0x1800ADFE8 (--$-4_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1800C12B0 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E7BBC (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_1800E7BBC.c)
 *     ?_from_integral@ScriptVariantType@@SA?AV1@E@Z @ 0x18011D11C (-_from_integral@ScriptVariantType@@SA-AV1@E@Z.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18025E870 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     ??$?4N$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEAN@Z @ 0x18025E970 (--$-4N$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FilterOperator::Evaluate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  std::_Ref_count_base *v15; // r14
  char v16; // r8
  char v17; // cl
  char *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  double v33; // xmm0_8
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  bool v43; // zf
  bool v44; // zf
  bool v45; // zf
  _QWORD *v46; // rax
  unsigned __int16 *v47; // r8
  bool v48; // cf
  bool v49; // cf
  bool v50; // zf
  int v51; // eax
  std::_Ref_count_base *v52[2]; // [rsp+38h] [rbp-41h] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+48h] [rbp-31h] BYREF
  int v54[2]; // [rsp+58h] [rbp-21h] BYREF
  __m128i si128; // [rsp+68h] [rbp-11h]
  char v56; // [rsp+78h] [rbp-1h]
  int v57[2]; // [rsp+80h] [rbp+7h] BYREF
  __m128i v58; // [rsp+90h] [rbp+17h]
  char v59; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  double v61; // [rsp+D8h] [rbp+5Fh] BYREF

  *(_OWORD *)v52 = 0LL;
  *(_OWORD *)v53 = 0LL;
  *(double *)v54 = 0.0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v56 = 0;
  *(double *)v57 = 0.0;
  v58 = si128;
  v59 = 0;
  v9 = *(_QWORD **)(a1 + 16);
  v10 = (__int64)(*(_QWORD *)(a1 + 24) - (_QWORD)v9) >> 4;
  v11 = 1LL;
  if ( v10 != 2 )
  {
    if ( v10 != 1 )
    {
      v20 = -2017128366;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x206,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C51052LL);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
      return v20;
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v52, v9);
    v51 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, int *))(*(_QWORD *)v52[0] + 32LL))(
            v52[0],
            a2,
            a3,
            a4,
            v54);
    v12 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v51);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
LABEL_6:
      if ( v52[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v52[1]);
      return (unsigned int)v12;
    }
    goto LABEL_205;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v52, v9);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v53, (_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
  v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, int *))(*(_QWORD *)v52[0] + 32LL))(
          v52[0],
          a2,
          a3,
          a4,
          v54);
  if ( v12 < 0 )
  {
    v13 = 507LL;
    goto LABEL_4;
  }
  v15 = v53[0];
  v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, int *))(*(_QWORD *)v53[0] + 32LL))(
          v53[0],
          a2,
          a3,
          a4,
          v57);
  if ( v12 < 0 )
  {
    v13 = 508LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v12);
    std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
    std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
    if ( v53[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v53[1]);
    goto LABEL_6;
  }
  if ( !v15 )
  {
LABEL_205:
    if ( *(_DWORD *)(a1 + 40) == 2 )
    {
      if ( v56 != 1LL )
      {
        if ( v56 == 2LL )
        {
          v31 = -*(_QWORD *)v54;
          goto LABEL_220;
        }
        if ( v56 != 3LL )
        {
          v30 = 540LL;
          goto LABEL_226;
        }
        v33 = 0.0 - *(double *)v54;
        goto LABEL_232;
      }
      v34 = -*(_QWORD *)v54;
      goto LABEL_235;
    }
    if ( *(_DWORD *)(a1 + 40) == 8 )
    {
      if ( v56 != 2 )
      {
        v30 = 568LL;
        goto LABEL_226;
      }
      v31 = ~*(_QWORD *)v54;
      goto LABEL_220;
    }
    if ( *(_DWORD *)(a1 + 40) != 14 )
      goto LABEL_237;
    if ( v56 == 1LL || v56 == 2LL )
    {
      v31 = *(_QWORD *)v54 == 0LL;
      goto LABEL_220;
    }
    if ( v56 != 3LL )
    {
      v30 = 557LL;
      goto LABEL_226;
    }
    v44 = *(double *)v54 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart;
LABEL_213:
    if ( v44 )
      goto LABEL_215;
    goto LABEL_214;
  }
  v16 = v56;
  v17 = v59;
  if ( v56 != (__int64)v59 )
  {
    v18 = ScriptVariantType::_from_integral((__int64)&v61, v56);
    v19 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType((__int64)v57, *v18);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x244,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v19);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
      if ( v53[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v53[1]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v52[1]);
      return v20;
    }
    v16 = v56;
    v17 = v59;
  }
  v21 = *(_DWORD *)(a1 + 40);
  if ( v21 > 0xB )
  {
    v36 = v21 - 12;
    if ( !v36 )
    {
      if ( v16 != 2 )
      {
        v30 = 750LL;
        goto LABEL_226;
      }
      if ( *(double *)v54 != 0.0 )
        goto LABEL_128;
      if ( v17 != 2 )
        goto LABEL_244;
      if ( *(double *)v57 != 0.0 )
      {
LABEL_128:
        v11 = 1LL;
LABEL_215:
        v61 = *(double *)&v11;
        goto LABEL_221;
      }
LABEL_214:
      v11 = 0LL;
      goto LABEL_215;
    }
    v37 = v36 - 1;
    if ( !v37 )
    {
      if ( v16 != 2 )
      {
        v30 = 761LL;
        goto LABEL_226;
      }
      if ( *(double *)v54 != 0.0 )
      {
        if ( v17 != 2 )
          goto LABEL_244;
        v11 = 1LL;
        if ( *(double *)v57 != 0.0 )
          goto LABEL_215;
      }
      goto LABEL_214;
    }
    v38 = v37 - 2;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            v42 = v41 - 1;
            if ( v42 )
            {
              if ( v42 != 1 )
                goto LABEL_237;
              switch ( v16 )
              {
                case 0:
                  if ( v17 )
                    goto LABEL_244;
                  *(_QWORD *)&v61 = (unsigned __int8)std::operator!=<wchar_t>((char *)v54, v57);
                  goto LABEL_221;
                case 1:
                  v43 = v17 == 1LL;
                  break;
                case 2:
                  v43 = v17 == 2;
                  break;
                case 3:
                  if ( v17 != 3 )
                    goto LABEL_244;
                  v11 = 0LL;
                  if ( *(double *)v54 == *(double *)v57 )
                    goto LABEL_215;
                  goto LABEL_128;
                default:
                  v30 = 869LL;
                  goto LABEL_226;
              }
              if ( !v43 )
                goto LABEL_244;
              v35 = *(_QWORD *)v54 != *(_QWORD *)v57;
              goto LABEL_106;
            }
            switch ( v16 )
            {
              case 0:
                if ( v17 )
                  goto LABEL_244;
                std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v57);
                v46 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v54);
                v35 = (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                         (__int64)v46,
                                         si128.m128i_i64[0],
                                         v47,
                                         v58.m128i_i64[0]);
                goto LABEL_106;
              case 1:
                v45 = v17 == 1LL;
                break;
              case 2:
                v45 = v17 == 2;
                break;
              case 3:
                if ( v17 != 3 )
                  goto LABEL_244;
                v44 = *(double *)v54 == *(double *)v57;
                v11 = 1LL;
                goto LABEL_213;
              default:
                v30 = 849LL;
                goto LABEL_226;
            }
            if ( !v45 )
              goto LABEL_244;
            v35 = *(_QWORD *)v54 == *(_QWORD *)v57;
            goto LABEL_106;
          }
          if ( v16 == 1LL )
          {
            if ( v17 != 1LL )
              goto LABEL_244;
            v35 = *(_QWORD *)v54 >= *(_QWORD *)v57;
            goto LABEL_106;
          }
          if ( v16 == 2LL )
          {
            if ( v17 != 2 )
              goto LABEL_244;
            v35 = *(_QWORD *)v54 >= *(_QWORD *)v57;
            goto LABEL_106;
          }
          if ( v16 != 3LL )
          {
            v30 = 812LL;
            goto LABEL_226;
          }
          if ( v17 != 3 )
            goto LABEL_244;
          v48 = *(double *)v54 < *(double *)v57;
        }
        else
        {
          if ( v16 == 1LL )
          {
            if ( v17 != 1LL )
              goto LABEL_244;
            v35 = *(_QWORD *)v54 <= *(_QWORD *)v57;
            goto LABEL_106;
          }
          if ( v16 == 2LL )
          {
            if ( v17 != 2 )
              goto LABEL_244;
            v35 = *(_QWORD *)v54 <= *(_QWORD *)v57;
            goto LABEL_106;
          }
          if ( v16 != 3LL )
          {
            v30 = 829LL;
            goto LABEL_226;
          }
          if ( v17 != 3 )
            goto LABEL_244;
          v48 = *(double *)v57 < *(double *)v54;
        }
        v31 = !v48;
        goto LABEL_220;
      }
      if ( v16 == 1LL )
      {
        if ( v17 != 1LL )
          goto LABEL_244;
        v35 = *(_QWORD *)v54 > *(_QWORD *)v57;
        goto LABEL_106;
      }
      if ( v16 == 2LL )
      {
        if ( v17 != 2 )
          goto LABEL_244;
        v35 = *(_QWORD *)v54 > *(_QWORD *)v57;
        goto LABEL_106;
      }
      if ( v16 != 3LL )
      {
        v30 = 795LL;
        goto LABEL_226;
      }
      if ( v17 != 3 )
        goto LABEL_244;
      v49 = *(double *)v54 < *(double *)v57;
      v50 = *(double *)v54 == *(double *)v57;
    }
    else
    {
      if ( v16 == 1LL )
      {
        if ( v17 != 1LL )
          goto LABEL_244;
        v35 = *(_QWORD *)v54 < *(_QWORD *)v57;
        goto LABEL_106;
      }
      if ( v16 == 2LL )
      {
        if ( v17 != 2 )
          goto LABEL_244;
        v35 = *(_QWORD *)v54 < *(_QWORD *)v57;
        goto LABEL_106;
      }
      if ( v16 != 3LL )
      {
        v30 = 778LL;
        goto LABEL_226;
      }
      if ( v17 != 3 )
        goto LABEL_244;
      v49 = *(double *)v57 < *(double *)v54;
      v50 = *(double *)v57 == *(double *)v54;
    }
    v31 = !v49 && !v50;
    goto LABEL_220;
  }
  if ( v21 == 11 )
  {
    if ( v16 != 2 )
    {
      v30 = 739LL;
      goto LABEL_226;
    }
    if ( v17 == 2 )
    {
      v31 = *(_QWORD *)v54 >> SLOBYTE(v57[0]);
      goto LABEL_220;
    }
    goto LABEL_244;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    if ( v16 == 1LL )
    {
      if ( v17 != 1LL )
        goto LABEL_244;
      *(_QWORD *)&v61 = *(_QWORD *)v57 + *(_QWORD *)v54;
      goto LABEL_236;
    }
    if ( v16 != 2LL )
    {
      if ( v16 != 3LL )
      {
        v30 = 599LL;
        goto LABEL_226;
      }
      if ( v17 != 3 )
        goto LABEL_244;
      v33 = *(double *)v57 + *(double *)v54;
      goto LABEL_232;
    }
    if ( v17 != 2 )
      goto LABEL_244;
    v35 = *(_QWORD *)v57 + *(_QWORD *)v54;
LABEL_106:
    v61 = *(double *)&v35;
    goto LABEL_221;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    if ( v16 != 1LL )
    {
      if ( v16 == 2LL )
      {
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 - *(_QWORD *)v57;
          goto LABEL_220;
        }
        goto LABEL_244;
      }
      if ( v16 != 3LL )
      {
        v30 = 616LL;
        goto LABEL_226;
      }
      if ( v17 != 3 )
        goto LABEL_244;
      v33 = *(double *)v54 - *(double *)v57;
      goto LABEL_232;
    }
    if ( v17 != 1LL )
      goto LABEL_244;
    v34 = *(_QWORD *)v54 - *(_QWORD *)v57;
    goto LABEL_235;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    if ( v16 != 1LL )
    {
      if ( v16 == 2LL )
      {
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 * *(_QWORD *)v57;
          goto LABEL_220;
        }
        goto LABEL_244;
      }
      if ( v16 != 3LL )
      {
        v30 = 662LL;
        goto LABEL_226;
      }
      if ( v17 != 3 )
        goto LABEL_244;
      v33 = *(double *)v57 * *(double *)v54;
      goto LABEL_232;
    }
    if ( v17 != 1LL )
      goto LABEL_244;
    v34 = *(_QWORD *)v54 * *(_QWORD *)v57;
LABEL_235:
    v61 = *(double *)&v34;
    goto LABEL_236;
  }
  v25 = v24 - 1;
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( !v27 )
      {
        if ( v16 != 2 )
        {
          v30 = 695LL;
          goto LABEL_226;
        }
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 | *(_QWORD *)v57;
          goto LABEL_220;
        }
        goto LABEL_244;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( v16 != 2 )
        {
          v30 = 706LL;
          goto LABEL_226;
        }
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 & *(_QWORD *)v57;
          goto LABEL_220;
        }
        goto LABEL_244;
      }
      v29 = v28 - 2;
      if ( !v29 )
      {
        if ( v16 != 2 )
        {
          v30 = 717LL;
          goto LABEL_226;
        }
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 ^ *(_QWORD *)v57;
          goto LABEL_220;
        }
LABEL_244:
        std::_Throw_bad_variant_access();
      }
      if ( v29 == 1 )
      {
        if ( v16 != 2 )
        {
          v30 = 728LL;
LABEL_226:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x87C51053LL);
          std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
          std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
          if ( v53[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v53[1]);
          if ( v52[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v52[1]);
          return 2277838931LL;
        }
        if ( v17 == 2 )
        {
          v31 = *(_QWORD *)v54 << SLOBYTE(v57[0]);
LABEL_220:
          v61 = *(double *)&v31;
          goto LABEL_221;
        }
        goto LABEL_244;
      }
LABEL_237:
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
      std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
      if ( v53[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v53[1]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v52[1]);
      return 0LL;
    }
    if ( v16 != 1LL )
    {
      if ( v16 != 2LL )
      {
        v30 = 684LL;
        goto LABEL_226;
      }
      if ( v17 != 2 )
        goto LABEL_244;
      if ( *(double *)v57 == 0.0 )
      {
        v32 = 679LL;
        goto LABEL_72;
      }
      *(_QWORD *)&v61 = *(_QWORD *)v54 % *(_QWORD *)v57;
LABEL_221:
      std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64,0>(a5, (__int64 *)&v61);
      goto LABEL_237;
    }
    if ( v17 != 1 )
      goto LABEL_244;
    if ( *(double *)v57 == 0.0 )
    {
      v32 = 672LL;
      goto LABEL_72;
    }
    *(_QWORD *)&v61 = *(__int64 *)v54 % *(_QWORD *)v57;
LABEL_236:
    std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<__int64,0>(a5, (__int64 *)&v61);
    goto LABEL_237;
  }
  if ( v16 == 1LL )
  {
    if ( v17 != 1 )
      goto LABEL_244;
    if ( *(double *)v57 == 0.0 )
    {
      v32 = 626LL;
      goto LABEL_72;
    }
    v34 = *(_QWORD *)v54 / *(__int64 *)v57;
    goto LABEL_235;
  }
  if ( v16 != 2LL )
  {
    if ( v16 != 3LL )
    {
      v30 = 645LL;
      goto LABEL_226;
    }
    if ( v17 != 3 )
      goto LABEL_244;
    if ( *(double *)v57 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    {
      v32 = 640LL;
      goto LABEL_72;
    }
    v33 = *(double *)v54 / *(double *)v57;
LABEL_232:
    v61 = v33;
    std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<double,0>(a5, &v61);
    goto LABEL_237;
  }
  if ( v17 != 2 )
    goto LABEL_244;
  if ( *(double *)v57 != 0.0 )
  {
    v31 = *(_QWORD *)v54 / *(_QWORD *)v57;
    goto LABEL_220;
  }
  v32 = 633LL;
LABEL_72:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)0x87C52600LL);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v57);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v54);
  if ( v53[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v53[1]);
  if ( v52[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v52[1]);
  return 2277844480LL;
}
