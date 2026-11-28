/*
 * XREFs of ?dump_escaped@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801C8834
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@_N1II@Z @ 0x18013DFAC (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180069E0C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800A67B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180111BAC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18011AF38 (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180130CF0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130CF0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x180130D58 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130D58.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1801315A0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801315A0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     snprintf @ 0x180169838 (snprintf.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801925A0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_escaped(
        __int64 **a1,
        _QWORD *a2)
{
  int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 *v9; // r13
  unsigned int v10; // r14d
  _QWORD *v11; // rcx
  __int64 v12; // r9
  int v13; // r13d
  _QWORD *v14; // rax
  int v15; // r9d
  unsigned __int64 v16; // rax
  _QWORD *v17; // rax
  char *v18; // rcx
  _BYTE *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rax
  void *v25; // rdx
  int v26; // ecx
  int v27; // ecx
  char *v28; // rcx
  _QWORD *v29; // rax
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-D8h] BYREF
  char *Buffer[2]; // [rsp+60h] [rbp-A0h] BYREF
  size_t BufferCount; // [rsp+70h] [rbp-90h]
  unsigned __int64 v33; // [rsp+78h] [rbp-88h]
  _QWORD v34[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v36[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v37[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v38[3]; // [rsp+115h] [rbp+15h] BYREF

  LOBYTE(v4) = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = a2 + 2;
  v10 = (_DWORD)a2 + 16;
  while ( v8 < *v9 )
  {
    v11 = a2;
    if ( a2[3] >= 0x10uLL )
      v11 = (_QWORD *)*a2;
    v12 = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[*((unsigned __int8 *)v11 + v8)];
    v13 = *((unsigned __int8 *)v11 + v8);
    if ( (_BYTE)v4 )
      v10 = (v10 << 6) | v13 & 0x3F;
    else
      v10 = v13 & (0xFFu >> v12);
    v4 = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[16 * (unsigned __int8)v4 + 256 + v12];
    if ( (_BYTE)v4 )
    {
      if ( v4 == 1 )
      {
        v15 = *((_DWORD *)a1 + 160);
        if ( !v15 )
        {
          std::string::string(Buffer, 3uLL, 0);
          v18 = (char *)Buffer;
          if ( v33 >= 0x10 )
            v18 = Buffer[0];
          snprintf(v18, BufferCount, "%.2X", v13);
          v19 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v38, v8);
          std::string::string((__int64)v34, v19, v38);
          v20 = std::operator+<char>(v36, "invalid UTF-8 byte at index ", v34);
          v21 = std::operator+<char>(v37, v20, (__int64)": 0x");
          v22 = std::operator+<char>(v35, v21, Buffer);
          nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 316, v22);
          throw (nlohmann::detail::type_error *)pExceptionObject;
        }
        if ( (unsigned int)(v15 - 1) <= 1 )
        {
          v16 = v8 - 1;
          if ( !v7 )
            v16 = v8;
          v8 = v16;
          v5 = v6;
          if ( v15 == 1 )
          {
            *(_WORD *)((char *)a1 + v6 + 90) = -16401;
            *((_BYTE *)a1 + v6 + 92) = -67;
            v5 = v6 + 3;
            if ( (unsigned __int64)(512 - (v6 + 3)) < 0xD )
            {
              (*(void (__fastcall **)(__int64 *, __int64, __int64))(**a1 + 8))(*a1, (__int64)a1 + 90, v6 + 3);
              v5 = 0LL;
            }
            v6 = v5;
          }
          v7 = 0LL;
          LOBYTE(v4) = 0;
        }
      }
      else
      {
        v14 = a2;
        if ( a2[3] >= 0x10uLL )
          v14 = (_QWORD *)*a2;
        *((_BYTE *)a1 + v5++ + 90) = *((_BYTE *)v14 + v8);
        ++v7;
      }
      goto LABEL_45;
    }
    switch ( v10 )
    {
      case 8u:
        *(_WORD *)((char *)a1 + v5 + 90) = 25180;
        break;
      case 9u:
        *(_WORD *)((char *)a1 + v5 + 90) = 29788;
        break;
      case 0xAu:
        *(_WORD *)((char *)a1 + v5 + 90) = 28252;
        break;
      case 0xCu:
        *(_WORD *)((char *)a1 + v5 + 90) = 26204;
        break;
      case 0xDu:
        *(_WORD *)((char *)a1 + v5 + 90) = 29276;
        break;
      case 0x22u:
        *(_WORD *)((char *)a1 + v5 + 90) = 8796;
        break;
      case 0x5Cu:
        *(_WORD *)((char *)a1 + v5 + 90) = 23644;
        break;
      default:
        if ( v10 <= 0x1F )
        {
          snprintf((char *const)a1 + v5 + 90, 7uLL, "\\u%04x", (unsigned __int16)v10);
          v5 += 6LL;
        }
        else
        {
          v17 = a2;
          if ( a2[3] >= 0x10uLL )
            v17 = (_QWORD *)*a2;
          *((_BYTE *)a1 + v5++ + 90) = *((_BYTE *)v17 + v8);
        }
        goto LABEL_42;
    }
    v5 += 2LL;
LABEL_42:
    if ( (unsigned __int64)(512 - v5) < 0xD )
    {
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(**a1 + 8))(*a1, (__int64)a1 + 90, v5);
      v5 = 0LL;
    }
    v6 = v5;
    v7 = 0LL;
LABEL_45:
    ++v8;
    v9 = a2 + 2;
  }
  if ( (_BYTE)v4 )
  {
    v26 = *((_DWORD *)a1 + 160);
    if ( !v26 )
    {
      std::string::string(Buffer, 3uLL, 0);
      if ( a2[3] >= 0x10uLL )
        a2 = (_QWORD *)*a2;
      v28 = (char *)Buffer;
      if ( v33 >= 0x10 )
        v28 = Buffer[0];
      snprintf(v28, BufferCount, "%.2X", *((unsigned __int8 *)a2 + *v9 - 1));
      v29 = std::operator+<char>(v35, (__int64)"incomplete UTF-8 string; last byte: 0x", Buffer);
      nlohmann::detail::type_error::create((nlohmann::detail::exception *)pExceptionObject, 316, v29);
      throw (nlohmann::detail::type_error *)pExceptionObject;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 != 1 )
        return;
      v23 = *a1;
      v24 = **a1;
      v25 = (char *)a1 + 90;
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(**a1 + 8))(*a1, (__int64)a1 + 90, v6);
      v23 = *a1;
      v24 = **a1;
      v6 = 3LL;
      v25 = &unk_1803ABC98;
    }
LABEL_56:
    (*(void (__fastcall **)(__int64 *, void *, __int64))(v24 + 8))(v23, v25, v6);
  }
  else if ( v5 )
  {
    v23 = *a1;
    v24 = **a1;
    v25 = (char *)a1 + 90;
    v6 = v5;
    goto LABEL_56;
  }
}
