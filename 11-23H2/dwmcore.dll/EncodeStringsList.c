/*
 * XREFs of ?EncodeStringsList@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z
 * Callers:
 *     _anonymous_namespace_::SendFramesReport
 * Callees:
 *     ??$_Emplace_reallocate@E@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAE$$QEAE@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?AppendByte@Base853Encoder@@QEAAXE@Z
 *     ?EncodeBlock@Base853Encoder@@AEAAXXZ
 *     ?EnsureZeroesAreSerialized@Base853Encoder@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::Compressor::Compress
 */

__int64 __fastcall EncodeStringsList(__int64 a1, __int64 ***a2, __int64 a3)
{
  __int64 **v4; // rax
  char *v5; // r11
  char *v6; // r10
  __int64 *v7; // rax
  int v8; // r14d
  unsigned __int16 *v9; // rbx
  int *v10; // r12
  char *v11; // r10
  char *v12; // r10
  int v13; // r15d
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rsi
  unsigned __int16 *v16; // r12
  unsigned __int16 v17; // bx
  char *v18; // r10
  __int16 v19; // bx
  __int64 v20; // rdx
  _BYTE *v21; // rbx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  char v25[8]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v26; // [rsp+28h] [rbp-41h] BYREF
  char *v27; // [rsp+38h] [rbp-31h]
  __int64 *v28; // [rsp+40h] [rbp-29h] BYREF
  __int128 *v29; // [rsp+48h] [rbp-21h] BYREF
  int v30; // [rsp+50h] [rbp-19h]
  int v31; // [rsp+54h] [rbp-15h]
  int v32; // [rsp+58h] [rbp-11h]
  _QWORD v33[3]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v34; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v35; // [rsp+88h] [rbp+1Fh]

  if ( a2[1] )
  {
    v4 = *a2;
    v5 = 0LL;
    v26 = 0LL;
    v6 = 0LL;
    v7 = *v4;
    v28 = v7;
    v27 = 0LL;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = 0xFFFF;
      v9 = (unsigned __int16 *)(v7 + 4);
      v10 = (int *)(v7 + 6);
      if ( *((_DWORD *)v7 + 12) < 0xFFFFu )
      {
        v8 = *v10;
      }
      v25[0] = v8;
      if ( v6 == v5 )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(&v26, v6, v25);
        v5 = v27;
        v11 = (char *)*((_QWORD *)&v26 + 1);
      }
      else
      {
        *v6 = v8;
        v11 = v6 + 1;
        *((_QWORD *)&v26 + 1) = v11;
      }
      v25[0] = BYTE1(v8);
      if ( v11 == v5 )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(&v26, v11, v25);
        v5 = v27;
        v12 = (char *)*((_QWORD *)&v26 + 1);
      }
      else
      {
        *v11 = BYTE1(v8);
        v12 = v11 + 1;
        *((_QWORD *)&v26 + 1) = v12;
      }
      v13 = 0;
      v14 = v9;
      if ( *((_QWORD *)v9 + 3) < 8uLL )
      {
        v15 = v9;
      }
      else
      {
        v14 = *(unsigned __int16 **)v9;
        v15 = *(unsigned __int16 **)v9;
        v9 = *(unsigned __int16 **)v9;
      }
      v16 = &v9[*(_QWORD *)v10];
      if ( v14 != v16 )
      {
        do
        {
          v17 = *v15;
          v25[0] = *v15;
          if ( v12 == v5 )
          {
            std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(&v26, v12, v25);
            v5 = v27;
            v18 = (char *)*((_QWORD *)&v26 + 1);
          }
          else
          {
            *v12 = v17;
            v18 = v12 + 1;
            *((_QWORD *)&v26 + 1) = v18;
          }
          v19 = HIBYTE(v17);
          v25[0] = v19;
          if ( v18 == v5 )
          {
            std::vector<unsigned char>::_Emplace_reallocate<unsigned char>(&v26, v18, v25);
            v5 = v27;
            v12 = (char *)*((_QWORD *)&v26 + 1);
          }
          else
          {
            *v18 = v19;
            v12 = v18 + 1;
            *((_QWORD *)&v26 + 1) = v12;
          }
          if ( ++v13 == v8 )
          {
            break;
          }
          ++v15;
        }
        while ( v15 != v16 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v28);
      v7 = v28;
    }
    anonymous_namespace_::Compressor::Compress((__int64)v33, (__int64)a2, (__int64)&v26);
    *(_QWORD *)&v34 = 0LL;
    *(_QWORD *)&v35 = 0LL;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v21 = (_BYTE *)v33[0];
    v29 = &v34;
    *((_QWORD *)&v35 + 1) = 15LL;
    while ( v21 != (_BYTE *)v33[1] )
    {
      LOBYTE(v20) = *v21;
      Base853Encoder::AppendByte((Base853Encoder *)&v29, v20);
      ++v21;
    }
    Base853Encoder::EnsureZeroesAreSerialized((Base853Encoder *)&v29, v20);
    if ( v31 )
    {
      Base853Encoder::EncodeBlock((Base853Encoder *)&v29);
    }
    v22 = v35;
    *(_QWORD *)&v35 = 0LL;
    v23 = v34;
    *((_QWORD *)&v35 + 1) = 15LL;
    LOBYTE(v34) = 0;
    *(_OWORD *)a1 = v23;
    *(_OWORD *)(a1 + 16) = v22;
    std::vector<unsigned char>::_Tidy((__int64)v33);
    std::vector<unsigned char>::_Tidy((__int64)&v26);
  }
  else
  {
    std::string::string((_QWORD *)a1, word_18033C470, a3);
  }
  return a1;
}
