/*
 * XREFs of ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x1800C7FF0
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x1800C6D5C (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x1800C6E40 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800C8768 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan(
        __int64 a1)
{
  unsigned __int8 *v2; // rcx
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int8 *v6; // rax
  unsigned __int8 v7; // dl
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi
  __int64 result; // rax
  _BYTE *v12; // rcx
  _BYTE *v13; // rax
  _BYTE *v14; // rcx
  unsigned __int8 *v15; // rdx
  unsigned __int8 v16; // cl
  unsigned __int8 *v17; // rax
  unsigned __int8 v18; // cl
  unsigned __int8 *v19; // rax
  unsigned __int8 v20; // cl
  unsigned __int8 *v21; // rax
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  unsigned __int64 v24; // rdx
  unsigned __int8 v25; // al
  unsigned __int8 *v26; // r8
  unsigned __int8 v27; // al
  __int64 v28; // rax
  unsigned __int8 v29; // al
  _BYTE *v30; // rcx
  _BYTE *v31; // rcx
  unsigned __int8 *v32; // rax
  unsigned __int8 v33; // al
  unsigned __int8 *v34; // r8
  unsigned __int8 v35; // al
  _BYTE *v36; // rcx
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  _BYTE *v39; // rcx
  _BYTE *v40; // rcx

  v2 = *(unsigned __int8 **)(a1 + 64);
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(a1 + 72) - (_QWORD)v2;
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 48) = v2;
      if ( v4 < 5 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
        v2 = *(unsigned __int8 **)(a1 + 64);
      }
      v5 = *v2;
      if ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v5] & 0x20) == 0 )
        break;
      v24 = *(_QWORD *)(a1 + 72);
      do
      {
        *(_QWORD *)(a1 + 64) = v2 + 1;
        if ( v24 <= (unsigned __int64)(v2 + 1) )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v24 = *(_QWORD *)(a1 + 72);
        }
        v2 = *(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v2] & 0x20) != 0 );
    }
    if ( (unsigned __int8)v5 <= 0x5Cu )
    {
      if ( (unsigned __int8)v5 > 0x2Du )
      {
        if ( (unsigned __int8)v5 > 0x39u )
        {
          if ( (unsigned __int8)v5 > 0x3Au )
          {
            if ( (_BYTE)v5 == 91 )
            {
              v10 = 6;
              *(_QWORD *)(a1 + 64) = v2 + 1;
              goto LABEL_24;
            }
            goto LABEL_170;
          }
          v10 = 10;
          *(_QWORD *)(a1 + 64) = v2 + 1;
          goto LABEL_24;
        }
        if ( (unsigned __int8)v5 <= 0x2Fu )
          goto LABEL_170;
        if ( (unsigned __int8)v5 > 0x30u )
        {
          do
          {
LABEL_18:
            v8 = *(_QWORD *)(a1 + 72) - (_QWORD)++v2;
            *(_QWORD *)(a1 + 64) = v2;
            *(_QWORD *)(a1 + 56) = v2;
            if ( v8 < 3 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
              v2 = *(unsigned __int8 **)(a1 + 64);
            }
            v9 = *v2;
          }
          while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v9] & 0x40) != 0 );
          if ( (unsigned __int8)v9 > 0x44u )
          {
            v26 = v2;
            if ( (unsigned __int8)v9 > 0x45u && (_BYTE)v9 != 101 )
              goto LABEL_23;
            goto LABEL_113;
          }
          if ( (_BYTE)v9 != 46 )
            goto LABEL_23;
LABEL_75:
          v26 = v2 + 1;
          *(_QWORD *)(a1 + 64) = v2 + 1;
          v3 = 1;
          v27 = v2[1];
          if ( v27 <= 0x2Fu )
            goto LABEL_123;
          if ( v27 > 0x39u )
          {
LABEL_115:
            *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
            goto LABEL_23;
          }
          while ( 1 )
          {
            v28 = *(_QWORD *)(a1 + 72) - (_QWORD)++v26;
            *(_QWORD *)(a1 + 64) = v26;
            *(_QWORD *)(a1 + 56) = v26;
            if ( v28 < 3 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
              v26 = *(unsigned __int8 **)(a1 + 64);
            }
            v29 = *v26;
            if ( *v26 > 0x44u )
              break;
            if ( (unsigned __int8)(v29 - 48) > 9u )
              goto LABEL_23;
          }
          if ( v29 > 0x45u && v29 != 101 )
            goto LABEL_23;
LABEL_113:
          v34 = v26 + 1;
          *(_QWORD *)(a1 + 64) = v34;
          v35 = *v34;
          if ( *v34 > 0x2Cu )
          {
            if ( v35 > 0x2Du )
            {
              v3 = 1;
              if ( v35 > 0x2Fu )
              {
                if ( v35 > 0x39u )
                  goto LABEL_115;
                do
                {
LABEL_166:
                  *(_QWORD *)(a1 + 64) = ++v34;
                  if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v34 )
                  {
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                    v34 = *(unsigned __int8 **)(a1 + 64);
                  }
                }
                while ( (unsigned __int8)(*v34 - 48) <= 9u );
                goto LABEL_23;
              }
LABEL_123:
              *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
              if ( !v3 )
                goto LABEL_30;
LABEL_23:
              v10 = 5;
              goto LABEL_24;
            }
          }
          else if ( v35 != 43 )
          {
            goto LABEL_115;
          }
          ++v34;
          v3 = 1;
          *(_QWORD *)(a1 + 64) = v34;
          if ( *v34 > 0x2Fu && *v34 < 0x3Au )
            goto LABEL_166;
          goto LABEL_123;
        }
      }
      else
      {
        if ( (unsigned __int8)v5 <= 0x22u )
        {
          if ( !(_BYTE)v5 )
          {
            v10 = 13;
            *(_QWORD *)(a1 + 64) = v2 + 1;
            goto LABEL_24;
          }
          if ( (unsigned __int8)v5 > 0x21u )
          {
            v6 = v2 + 1;
            *(_QWORD *)(a1 + 64) = v2 + 1;
            *(_QWORD *)(a1 + 56) = v2 + 1;
            v7 = v2[1];
            if ( v7 <= 0x1Fu )
              goto LABEL_30;
            while ( 1 )
            {
              if ( `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v7] >= 0 )
              {
                if ( v7 <= 0x1Fu )
                  goto LABEL_92;
                v13 = v6 + 1;
                *(_QWORD *)(a1 + 64) = v13;
                if ( v7 <= 0x22u )
                {
                  v10 = 4;
                  goto LABEL_24;
                }
                if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v13 )
                  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                v15 = *(unsigned __int8 **)(a1 + 64);
                v16 = *v15;
                if ( *v15 <= 0x65u )
                {
                  if ( v16 <= 0x2Fu )
                  {
                    v6 = *(unsigned __int8 **)(a1 + 64);
                    if ( v16 != 34 && v16 <= 0x2Eu )
                    {
                      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
                      goto LABEL_30;
                    }
                  }
                  else if ( v16 <= 0x5Cu )
                  {
                    if ( v16 <= 0x5Bu )
                      goto LABEL_92;
                    v6 = *(unsigned __int8 **)(a1 + 64);
                  }
                  else
                  {
                    if ( v16 != 98 )
                      goto LABEL_92;
                    v6 = *(unsigned __int8 **)(a1 + 64);
                  }
                }
                else if ( v16 <= 0x71u )
                {
                  v6 = *(unsigned __int8 **)(a1 + 64);
                  if ( v16 > 0x66u && v16 != 110 )
                  {
                    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
                    goto LABEL_30;
                  }
                }
                else if ( v16 <= 0x73u )
                {
                  if ( v16 > 0x72u )
                    goto LABEL_92;
                  v6 = *(unsigned __int8 **)(a1 + 64);
                }
                else
                {
                  v6 = *(unsigned __int8 **)(a1 + 64);
                  if ( v16 > 0x74u )
                  {
                    if ( v16 > 0x75u )
                      goto LABEL_92;
                    v17 = v15 + 1;
                    *(_QWORD *)(a1 + 64) = v15 + 1;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v15 + 1) )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v17 = *(unsigned __int8 **)(a1 + 64);
                    }
                    v18 = *v17;
                    if ( *v17 > 0x40u )
                    {
                      if ( v18 > 0x46u && (v18 <= 0x60u || v18 > 0x66u) )
                        goto LABEL_92;
                    }
                    else if ( v18 <= 0x2Fu || v18 > 0x39u )
                    {
                      goto LABEL_92;
                    }
                    v19 = v17 + 1;
                    *(_QWORD *)(a1 + 64) = v19;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v19 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v19 = *(unsigned __int8 **)(a1 + 64);
                    }
                    v20 = *v19;
                    if ( *v19 <= 0x40u )
                    {
                      if ( v20 <= 0x2Fu || v20 > 0x39u )
                        goto LABEL_92;
                    }
                    else if ( v20 > 0x46u && (v20 <= 0x60u || v20 > 0x66u) )
                    {
                      goto LABEL_92;
                    }
                    v21 = v19 + 1;
                    *(_QWORD *)(a1 + 64) = v21;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v21 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v21 = *(unsigned __int8 **)(a1 + 64);
                    }
                    v22 = *v21;
                    if ( *v21 <= 0x40u )
                    {
                      if ( v22 <= 0x2Fu || v22 > 0x39u )
                        goto LABEL_92;
                    }
                    else if ( v22 > 0x46u && (v22 <= 0x60u || v22 > 0x66u) )
                    {
                      goto LABEL_92;
                    }
                    v6 = v21 + 1;
                    *(_QWORD *)(a1 + 64) = v6;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v6 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v6 = *(unsigned __int8 **)(a1 + 64);
                    }
                    v23 = *v6;
                    if ( *v6 <= 0x40u )
                    {
                      if ( v23 <= 0x2Fu || v23 > 0x39u )
                        goto LABEL_92;
                    }
                    else if ( v23 > 0x46u && (v23 <= 0x60u || v23 > 0x66u) )
                    {
                      goto LABEL_92;
                    }
                  }
                }
              }
              *(_QWORD *)(a1 + 64) = ++v6;
              if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v6 )
              {
                nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                v6 = *(unsigned __int8 **)(a1 + 64);
              }
              v7 = *v6;
            }
          }
          goto LABEL_170;
        }
        if ( (unsigned __int8)v5 <= 0x2Bu )
          goto LABEL_170;
        *(_QWORD *)(a1 + 64) = ++v2;
        if ( (unsigned __int8)v5 <= 0x2Cu )
        {
          v10 = 11;
          goto LABEL_24;
        }
        v33 = *v2;
        if ( *v2 <= 0x2Fu )
          goto LABEL_30;
        if ( v33 > 0x30u )
        {
          if ( v33 > 0x39u )
            goto LABEL_30;
          goto LABEL_18;
        }
      }
      *(_QWORD *)(a1 + 64) = ++v2;
      *(_QWORD *)(a1 + 56) = v2;
      v25 = *v2;
      if ( *v2 > 0x44u )
      {
        v26 = v2;
        if ( v25 > 0x45u && v25 != 101 )
          goto LABEL_23;
        goto LABEL_113;
      }
      if ( v25 != 46 )
        goto LABEL_23;
      goto LABEL_75;
    }
    if ( (unsigned __int8)v5 <= 0x74u )
      break;
    if ( (unsigned __int8)v5 <= 0x7Cu )
    {
      if ( (_BYTE)v5 == 123 )
      {
        v10 = 7;
        *(_QWORD *)(a1 + 64) = v2 + 1;
        goto LABEL_24;
      }
LABEL_170:
      v32 = v2 + 1;
LABEL_93:
      *(_QWORD *)(a1 + 64) = v32;
      goto LABEL_30;
    }
    if ( (unsigned __int8)v5 <= 0x7Du )
    {
      v10 = 9;
      *(_QWORD *)(a1 + 64) = v2 + 1;
      goto LABEL_24;
    }
    if ( (_BYTE)v5 != 0xEF )
      goto LABEL_170;
    v12 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v12;
    *(_QWORD *)(a1 + 56) = v12;
    if ( *v12 != 0xBB )
      goto LABEL_30;
    v14 = v12 + 1;
    *(_QWORD *)(a1 + 64) = v14;
    if ( *v14 != 0xBF )
      goto LABEL_123;
    v2 = v14 + 1;
    *(_QWORD *)(a1 + 64) = v2;
  }
  if ( (unsigned __int8)v5 <= 0x66u )
  {
    if ( (unsigned __int8)v5 <= 0x5Du )
    {
      v10 = 8;
      *(_QWORD *)(a1 + 64) = v2 + 1;
      goto LABEL_24;
    }
    if ( (unsigned __int8)v5 <= 0x65u )
      goto LABEL_170;
    v36 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v36;
    *(_QWORD *)(a1 + 56) = v36;
    if ( *v36 != 97 )
      goto LABEL_30;
    v37 = v36 + 1;
    *(_QWORD *)(a1 + 64) = v37;
    if ( *v37 == 108 )
    {
      v38 = v37 + 1;
      *(_QWORD *)(a1 + 64) = v38;
      if ( *v38 == 115 )
      {
        *(_QWORD *)(a1 + 64) = v38 + 1;
        if ( v38[1] == 101 )
        {
          v10 = 2;
          *(_QWORD *)(a1 + 64) = v38 + 2;
          goto LABEL_24;
        }
      }
    }
    goto LABEL_92;
  }
  if ( (_BYTE)v5 == 110 )
  {
    v39 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v39;
    *(_QWORD *)(a1 + 56) = v39;
    if ( *v39 != 117 )
    {
LABEL_30:
      v10 = 12;
      goto LABEL_24;
    }
    v40 = v39 + 1;
    *(_QWORD *)(a1 + 64) = v40;
    if ( *v40 == 108 )
    {
      *(_QWORD *)(a1 + 64) = v40 + 1;
      if ( v40[1] == 108 )
      {
        v10 = 3;
        *(_QWORD *)(a1 + 64) = v40 + 2;
        goto LABEL_24;
      }
    }
LABEL_92:
    v32 = *(unsigned __int8 **)(a1 + 56);
    goto LABEL_93;
  }
  if ( (unsigned __int8)v5 <= 0x73u )
    goto LABEL_170;
  v30 = v2 + 1;
  *(_QWORD *)(a1 + 64) = v30;
  *(_QWORD *)(a1 + 56) = v30;
  if ( *v30 != 114 )
    goto LABEL_30;
  v31 = v30 + 1;
  *(_QWORD *)(a1 + 64) = v31;
  if ( *v31 != 117 )
    goto LABEL_92;
  *(_QWORD *)(a1 + 64) = v31 + 1;
  if ( v31[1] != 101 )
    goto LABEL_92;
  v10 = 1;
  *(_QWORD *)(a1 + 64) = v31 + 2;
LABEL_24:
  result = v10;
  *(_DWORD *)(a1 + 80) = v10;
  return result;
}
