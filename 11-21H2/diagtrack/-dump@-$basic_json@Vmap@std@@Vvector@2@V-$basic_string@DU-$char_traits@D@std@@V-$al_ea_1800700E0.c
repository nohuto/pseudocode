/*
 * XREFs of ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18006FC40 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800700E0.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800700E0.c)
 *     ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x180070720 (-escape_string@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180070A00 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180070FEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        int a4,
        unsigned int a5)
{
  unsigned int v9; // r15d
  __int64 v10; // r8
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  const char *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rdx
  __int64 v22; // rcx
  void *v23; // rax
  __int64 v24; // rax
  __int128 *v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 j; // rbx
  _QWORD *v31; // rax
  const char *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // r8
  _QWORD *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 i; // rax
  char *v39; // rdx
  int v40; // eax
  __int64 v41; // [rsp+30h] [rbp-41h]
  __int128 v42; // [rsp+38h] [rbp-39h] BYREF
  __int128 v43; // [rsp+48h] [rbp-29h]
  char *v44[4]; // [rsp+58h] [rbp-19h] BYREF

  v9 = a5;
  if ( *(_BYTE *)a1 == 6 )
  {
    std::ostream::operator<<(a2, *(_QWORD *)(a1 + 8));
  }
  else
  {
    switch ( *(_BYTE *)a1 )
    {
      case 0:
        std::operator<<<std::char_traits<char>>(a2, "null");
        break;
      case 1:
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) )
        {
          std::operator<<<std::char_traits<char>>(a2, "{");
          if ( a3 )
          {
            v9 = a4 + a5;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          v11 = ***(_QWORD ****)(a1 + 8);
          while ( 1 )
          {
            v12 = **(_QWORD ***)(a1 + 8);
            if ( v11 == v12 )
              break;
            if ( v11 != (_QWORD *)*v12 )
            {
              v13 = ",\n";
              if ( !a3 )
                v13 = ",";
              std::operator<<<std::char_traits<char>>(a2, v13);
            }
            LOBYTE(v10) = 32;
            v14 = (_QWORD *)std::string::string(v44, v9, v10);
            v15 = v14[2];
            if ( v14[3] >= 0x10uLL )
              v14 = (_QWORD *)*v14;
            v16 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v14, v15);
            v41 = std::operator<<<std::char_traits<char>>(v16, "\"");
            v17 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
                              &v42,
                              v11 + 4);
            v18 = v17[2];
            if ( v17[3] >= 0x10uLL )
              v17 = (_QWORD *)*v17;
            v19 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v41, v17, v18);
            v20 = std::operator<<<std::char_traits<char>>(v19, "\":");
            v21 = " ";
            if ( !a3 )
              v21 = (const char *)&word_18035D8AA;
            std::operator<<<std::char_traits<char>>(v20, v21);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v42);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
              (_DWORD)v11 + 64,
              a2,
              a3,
              a4,
              v9);
            v22 = v11[2];
            if ( *(_BYTE *)(v22 + 25) )
            {
              for ( i = v11[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
              {
                if ( v11 != *(_QWORD **)(i + 16) )
                  break;
                v11 = (_QWORD *)i;
              }
              v11 = (_QWORD *)i;
            }
            else
            {
              v11 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v22);
            }
          }
          if ( a3 )
          {
            v9 -= a4;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          LOBYTE(v10) = 32;
          v23 = (void *)std::string::string(v44, v9, v10);
          v24 = std::string::append(v23);
          v43 = 0LL;
          v42 = *(_OWORD *)v24;
          v43 = *(_OWORD *)(v24 + 16);
          *(_QWORD *)(v24 + 16) = 0LL;
          *(_QWORD *)(v24 + 24) = 15LL;
          *(_BYTE *)v24 = 0;
          v25 = &v42;
          if ( *((_QWORD *)&v43 + 1) >= 0x10uLL )
            v25 = (__int128 *)v42;
          std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v25, v43);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v42);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
        }
        else
        {
          std::operator<<<std::char_traits<char>>(a2, "{}");
        }
        break;
      case 2:
        if ( **(_QWORD **)(a1 + 8) == *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) )
        {
          std::operator<<<std::char_traits<char>>(a2, "[]");
        }
        else
        {
          std::operator<<<std::char_traits<char>>(a2, "[");
          if ( a3 )
          {
            v9 = a4 + a5;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          for ( j = **(_QWORD **)(a1 + 8); ; j += 16LL )
          {
            v31 = *(_QWORD **)(a1 + 8);
            if ( j == v31[1] )
              break;
            if ( j != *v31 )
            {
              v32 = ",\n";
              if ( !a3 )
                v32 = ",";
              std::operator<<<std::char_traits<char>>(a2, v32);
            }
            LOBYTE(v29) = 32;
            v33 = (_QWORD *)std::string::string(v44, v9, v29);
            v34 = v33[2];
            if ( v33[3] >= 0x10uLL )
              v33 = (_QWORD *)*v33;
            std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v33, v34);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
              j,
              a2,
              a3,
              a4,
              v9);
          }
          if ( a3 )
          {
            v9 -= a4;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          LOBYTE(v29) = 32;
          v35 = (_QWORD *)std::string::string(v44, v9, v29);
          v36 = v35[2];
          if ( v35[3] >= 0x10uLL )
            v35 = (_QWORD *)*v35;
          v37 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v35, v36);
          std::operator<<<std::char_traits<char>>(v37, "]");
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
        }
        break;
      case 3:
        *(_QWORD *)&v43 = 0LL;
        *((_QWORD *)&v43 + 1) = 15LL;
        LOBYTE(v42) = 0;
        std::string::assign(&v42, "\"");
        v26 = std::operator<<<char>(a2, &v42);
        v27 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
                v44,
                *(_QWORD *)(a1 + 8));
        v28 = std::operator<<<char>(v26, v27);
        std::operator<<<std::char_traits<char>>(v28, "\"");
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v44);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v42);
        break;
      case 4:
        v39 = "true";
        if ( !*(_BYTE *)(a1 + 8) )
          v39 = "false";
        goto LABEL_53;
      case 5:
        std::ostream::operator<<(a2, *(_QWORD *)(a1 + 8));
        break;
      case 7:
        if ( *(double *)(a1 + 8) == 0.0 )
        {
          v40 = _o__dsign();
          v39 = "-0.0";
          if ( !v40 )
            v39 = "0.0";
LABEL_53:
          std::operator<<<std::char_traits<char>>(a2, v39);
        }
        else
        {
          std::ostream::operator<<(a2);
        }
        break;
      case 8:
        std::operator<<<std::char_traits<char>>(a2, "<discarded>");
        break;
      default:
        return;
    }
  }
}
