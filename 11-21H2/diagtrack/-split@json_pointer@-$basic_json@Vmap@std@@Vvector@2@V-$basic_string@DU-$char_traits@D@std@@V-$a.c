/*
 * XREFs of ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800C4E00
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800C50A0 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18006B50C (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18006F1C0 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800C42BC (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C4740 (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$_Traits_find_first_of@U?$char_traits@D@std@@@std@@YA_KQEBD_K101U?$integral_constant@_N$00@0@@Z @ 0x1800C4924 (--$_Traits_find_first_of@U-$char_traits@D@std@@@std@@YA_KQEBD_K101U-$integral_constant@_N$00@0@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x1800C5058 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1801B5344 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::split(
        _QWORD *a1,
        _QWORD *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // r14
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r13
  char **v13; // rcx
  char *v14; // r15
  __int64 i; // rax
  __int64 v16; // r8
  char **v17; // rcx
  char **v18; // rax
  __int64 v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+40h] [rbp-19h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp+7h]
  char *Src[2]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp+1Fh]
  unsigned __int64 v27; // [rsp+80h] [rbp+27h]

  v24 = a1;
  v4 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v6 = a2[2];
  if ( v6 )
  {
    v7 = a2;
    if ( a2[3] >= 0x10uLL )
      v7 = (_BYTE *)*a2;
    if ( *v7 != 47 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "JSON pointer must be empty or begin with '/'");
      throw (std::domain_error *)pExceptionObject;
    }
    v8 = (__int64)a2;
    if ( a2[3] >= 0x10uLL )
      v8 = *a2;
    v9 = std::_Traits_find_first_of<std::char_traits<char>>(v8, v6, 1uLL, "/", 1LL);
    v10 = 1LL;
    v11 = *((_QWORD *)&v21 + 1);
    while ( 1 )
    {
      v12 = v9;
      if ( !v10 )
        break;
      std::string::substr(a2, Src, v10, v9 - v10);
      v13 = Src;
      v14 = Src[0];
      if ( v27 >= 0x10 )
        v13 = (char **)Src[0];
      for ( i = std::_Traits_find_first_of<std::char_traits<char>>((__int64)v13, v26, 0LL, "~", 1LL);
            ;
            i = std::string::find_first_of(Src, (__int64)"~", (int)v16 + 1) )
      {
        v16 = i;
        if ( i == -1 )
          break;
        if ( i == v26 - 1 )
          goto LABEL_29;
        v17 = Src;
        if ( v27 >= 0x10 )
          v17 = (char **)v14;
        if ( *((_BYTE *)v17 + i + 1) != 48 )
        {
          v18 = Src;
          if ( v27 >= 0x10 )
            v18 = (char **)v14;
          if ( *((_BYTE *)v18 + v16 + 1) != 49 )
          {
LABEL_29:
            std::domain_error::domain_error(
              (std::domain_error *)pExceptionObject,
              "escape error: '~' must be followed with '0' or '1'");
            throw (std::domain_error *)pExceptionObject;
          }
        }
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(Src);
      if ( v11 == v5 )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>(&v21, v11, Src);
        v5 = v22;
        v11 = *((_QWORD *)&v21 + 1);
      }
      else
      {
        std::string::string(v11, (__int64)Src);
        v11 += 32LL;
        *((_QWORD *)&v21 + 1) = v11;
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
      v10 = v12 + 1;
      v19 = (__int64)a2;
      if ( a2[3] >= 0x10uLL )
        v19 = *a2;
      v9 = std::_Traits_find_first_of<std::char_traits<char>>(v19, a2[2], v12 + 1, "/", 1LL);
    }
    *a1 = v21;
    a1[1] = v11;
    a1[2] = v5;
    v4 = 0LL;
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v22 = 0LL;
  v21 = v4;
  std::vector<std::string>::_Tidy(&v21);
  return a1;
}
