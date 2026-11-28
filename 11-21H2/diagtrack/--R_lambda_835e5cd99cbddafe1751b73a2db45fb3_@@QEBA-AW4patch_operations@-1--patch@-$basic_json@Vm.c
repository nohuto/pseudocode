/*
 * XREFs of ??R_lambda_835e5cd99cbddafe1751b73a2db45fb3_@@QEBA?AW4patch_operations@?1??patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV34@AEBV34@@Z@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C4C1C
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800C50A0 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x1801450BC (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

__int64 __fastcall _lambda_835e5cd99cbddafe1751b73a2db45fb3_::operator()(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  unsigned int v3; // edi
  int v4; // ecx
  char *v5; // rcx
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rcx

  v2 = a2;
  if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
    a2 = *(unsigned __int16 **)a2;
  v3 = 0;
  if ( *((_QWORD *)v2 + 2) != 3LL )
    goto LABEL_7;
  v4 = *a2 - 25697;
  if ( *a2 == 25697 )
    v4 = *((unsigned __int8 *)a2 + 2) - 100;
  if ( v4 )
  {
LABEL_7:
    v5 = (char *)v2;
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      v5 = *(char **)v2;
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v5, *((_QWORD *)v2 + 2), "remove", 6LL) )
    {
      v3 = 1;
    }
    else
    {
      v6 = v2;
      if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
        v6 = *(unsigned __int16 **)v2;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v6, *((_QWORD *)v2 + 2), "replace", 7LL) )
      {
        v3 = 2;
      }
      else
      {
        v7 = v2;
        if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
          v7 = *(unsigned __int16 **)v2;
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v7, *((_QWORD *)v2 + 2), "move", 4LL) )
        {
          v3 = 3;
        }
        else
        {
          v8 = v2;
          if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
            v8 = *(unsigned __int16 **)v2;
          if ( (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v8, *((_QWORD *)v2 + 2), "copy", 4LL) )
          {
            v3 = 4;
          }
          else
          {
            v9 = v2;
            if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
              v9 = *(unsigned __int16 **)v2;
            v3 = 5;
            if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v9, *((_QWORD *)v2 + 2), "test", 4LL) )
              v3 = 6;
          }
        }
      }
    }
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v2);
  return v3;
}
