/*
 * XREFs of ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800C91D0
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800D4380 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

unsigned __int16 **__fastcall std::_Compare<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::regex_traits<unsigned short>>(
        unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  unsigned __int16 *v9; // r15
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // r13
  unsigned __int16 v13; // r14
  __int64 v14; // rdx
  __int16 v15; // bp
  unsigned __int16 *v16; // r13
  unsigned __int16 v17; // bp
  __int64 v18; // rdx
  __int16 v19; // r14
  unsigned __int16 *v20; // r9
  unsigned __int16 v21; // r8
  unsigned __int16 *v22; // rax

  *a1 = a3;
  v9 = a2;
  if ( (a7 & 0x100) != 0 )
  {
    v11 = a2;
    v12 = a2;
    while ( v12 != a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v13 = *v11++;
      v14 = *a4;
      v12 = v11;
      ++a4;
      v15 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a6 + 8), v14);
      if ( (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(a6 + 8), v13) != v15 )
        goto LABEL_22;
    }
LABEL_7:
    if ( a4 == a5 )
LABEL_8:
      v9 = v11;
    goto LABEL_22;
  }
  if ( (a7 & 0x800) != 0 )
  {
    v11 = a2;
    v16 = a2;
    while ( v16 != a3 )
    {
      if ( a4 == a5 )
        goto LABEL_8;
      v17 = *v11++;
      v18 = *a4;
      v16 = v11;
      ++a4;
      v19 = std::_Regex_traits<unsigned short>::translate(a6, v18);
      if ( (unsigned __int16)std::_Regex_traits<unsigned short>::translate(a6, v17) != v19 )
        goto LABEL_22;
    }
    goto LABEL_7;
  }
  v20 = a2;
  while ( v20 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_21;
    v21 = *a4;
    v22 = a2++;
    ++a4;
    v20 = a2;
    if ( *v22 != v21 )
      goto LABEL_22;
  }
  if ( a4 != a5 )
    goto LABEL_22;
LABEL_21:
  v9 = a2;
LABEL_22:
  *a1 = v9;
  return a1;
}
