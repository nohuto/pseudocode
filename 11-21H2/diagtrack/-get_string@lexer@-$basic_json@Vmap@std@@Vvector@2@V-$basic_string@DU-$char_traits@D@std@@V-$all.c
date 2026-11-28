/*
 * XREFs of ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C2960
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x1800C6E40 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18008C6C8 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x1800C2EE4 (-to_unicode@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z @ 0x18019583C (--$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@-$basic_string@DU-$char_t.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_string(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 *v4; // r15
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  size_t v7; // rcx
  _BYTE *v8; // rcx
  unsigned __int64 v9; // rbx
  _BYTE *v10; // r14
  unsigned __int8 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // r9
  int v16; // r12d
  char *pExceptionObject[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v4 = a2 + 2;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v5 = a1[8] - a1[6] - 2LL;
  if ( v5 <= 0xF )
    goto LABEL_10;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("string too long");
  if ( (v5 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v7 = 0x8000000000000000uLL;
  }
  else
  {
    v6 = 22LL;
    if ( (v5 | 0xF) >= 0x16 )
      v6 = v5 | 0xF;
    v7 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v8 = 0LL;
      else
        v8 = operator new(v7);
      goto LABEL_9;
    }
  }
  v8 = (_BYTE *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v7);
LABEL_9:
  *v4 = v5;
  a2[3] = v6;
  *v8 = *(_BYTE *)a2;
  *a2 = v8;
  v4 = a2 + 2;
  a2[2] = 0LL;
LABEL_10:
  v9 = a1[6] + 1LL;
  v10 = (_BYTE *)(a1[6] + 7LL);
  while ( v9 < a1[8] - 1LL )
  {
    v11 = *(_BYTE *)v9;
    if ( *(_BYTE *)v9 == 92 )
    {
      ++v9;
      ++v10;
      if ( *(_BYTE *)v9 == 117 )
      {
        v19 = 15LL;
        v18 = 4LL;
        LODWORD(pExceptionObject[0]) = *(_DWORD *)(v9 + 1);
        BYTE4(pExceptionObject[0]) = 0;
        v16 = _o_strtoul(pExceptionObject, 0LL, 16LL);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
        if ( (unsigned int)(v16 - 55296) > 0x3FF )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
          std::string::append(a2);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
          v9 += 5LL;
          v10 += 5;
        }
        else
        {
          if ( (unsigned __int64)v10 >= a1[9] || *(_BYTE *)(v9 + 5) != 92 || *v10 != 117 )
          {
            std::exception::exception((std::exception *)pExceptionObject, "missing low surrogate");
            pExceptionObject[0] = (char *)&std::logic_error::`vftable';
            throw (std::invalid_argument *)pExceptionObject;
          }
          v19 = 15LL;
          v18 = 4LL;
          LODWORD(pExceptionObject[0]) = *(_DWORD *)(v9 + 7);
          BYTE4(pExceptionObject[0]) = 0;
          _o_strtoul(pExceptionObject, 0LL, 16LL);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
          std::string::append(a2);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
          v9 += 11LL;
          v10 += 11;
        }
      }
      else
      {
        switch ( *(_BYTE *)v9 )
        {
          case '"':
          case '/':
          case '\\':
          case 'b':
          case 'f':
          case 'n':
          case 'r':
          case 't':
            std::string::append(a2);
            ++v9;
            ++v10;
            break;
          default:
            goto LABEL_17;
        }
      }
    }
    else
    {
      v12 = *v4;
      v13 = a2[3];
      if ( v13 == *v4 )
      {
        std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(
          a2,
          *(_BYTE *)v9);
      }
      else
      {
        *v4 = v12 + 1;
        v14 = a2;
        if ( v13 >= 0x10 )
          v14 = (_QWORD *)*a2;
        *(_WORD *)((char *)v14 + v12) = v11;
      }
LABEL_17:
      ++v9;
      ++v10;
    }
  }
  return a2;
}
