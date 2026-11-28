/*
 * XREFs of ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x180070720
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800700E0.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180070FEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  unsigned __int64 *v5; // r14
  char *v6; // rcx
  __int64 v7; // r9
  char *v8; // r8
  __int64 v9; // rdx
  char v10; // al
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  void *v13; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _BYTE *v17; // r9
  _BYTE *v18; // r10
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // r8
  char v23; // cl
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // rax
  __int128 *v31; // rax
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // [rsp+20h] [rbp-30h] BYREF
  __int128 v35; // [rsp+30h] [rbp-20h]
  __int64 v36; // [rsp+40h] [rbp-10h] BYREF

  v36 = a1;
  v2 = a2;
  v4 = a2;
  if ( a2[3] >= 0x10uLL )
    v4 = (_QWORD *)*a2;
  v5 = a2 + 2;
  v6 = (char *)a2;
  v7 = a2[2];
  v8 = (char *)v4 + v7;
  if ( a2[3] >= 0x10uLL )
    v6 = (char *)*a2;
  v9 = 0LL;
  if ( v6 != v8 )
  {
    do
    {
      v10 = *v6;
      if ( *v6 >= 8 && (v10 <= 10 || v10 > 11 && (v10 <= 13 || v10 == 34 || v10 == 92)) )
      {
        ++v9;
      }
      else if ( (unsigned __int8)v10 <= 0x1Fu )
      {
        v9 += 5LL;
      }
      ++v6;
    }
    while ( v6 != v8 );
    if ( v9 )
    {
      LOBYTE(v8) = 92;
      std::string::string(&v34, v7 + v9, v8);
      v15 = 0LL;
      if ( v2[3] < 0x10uLL )
      {
        v16 = v2;
        v17 = v2;
      }
      else
      {
        v16 = (_QWORD *)*v2;
        v2 = v16;
        v17 = v16;
      }
      v18 = (char *)v2 + *v5;
      if ( v16 == (_QWORD *)v18 )
      {
LABEL_67:
        v32 = v35;
        *(_QWORD *)&v35 = 0LL;
        v33 = v34;
        *((_QWORD *)&v35 + 1) = 15LL;
        LOBYTE(v34) = 0;
        *(_OWORD *)a1 = v33;
        *(_OWORD *)(a1 + 16) = v32;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v34);
        return a1;
      }
      while ( 1 )
      {
        v19 = (char)*v17;
        switch ( *v17 )
        {
          case 8:
            v31 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v31 = (__int128 *)v34;
            *((_BYTE *)v31 + v15 + 1) = 98;
            break;
          case 9:
            v30 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v30 = (__int128 *)v34;
            *((_BYTE *)v30 + v15 + 1) = 116;
            break;
          case 0xA:
            v29 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v29 = (__int128 *)v34;
            *((_BYTE *)v29 + v15 + 1) = 110;
            break;
          case 0xC:
            v28 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v28 = (__int128 *)v34;
            *((_BYTE *)v28 + v15 + 1) = 102;
            break;
          case 0xD:
            v27 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v27 = (__int128 *)v34;
            *((_BYTE *)v27 + v15 + 1) = 114;
            break;
          case 0x22:
            v26 = &v34;
            if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
              v26 = (__int128 *)v34;
            *((_BYTE *)v26 + v15 + 1) = 34;
            break;
          case 0x5C:
            break;
          default:
            if ( (unsigned __int8)v19 > 0x1Fu )
            {
              v25 = &v34;
              if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
                v25 = (__int128 *)v34;
              *((_BYTE *)v25 + v15) = v19;
            }
            else
            {
              qmemcpy(&v36, "u00", 3);
              v20 = v19 >> 4;
              v21 = v19 & 0xF;
              v22 = &v36;
              BYTE3(v36) = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v20];
              BYTE4(v36) = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v21];
              do
              {
                v23 = *(_BYTE *)v22;
                v24 = &v34;
                ++v15;
                if ( *((_QWORD *)&v35 + 1) >= 0x10uLL )
                  v24 = (__int128 *)v34;
                v22 = (__int64 *)((char *)v22 + 1);
                *((_BYTE *)v24 + v15) = v23;
              }
              while ( v22 != (__int64 *)((char *)&v36 + 5) );
            }
            ++v15;
            goto LABEL_66;
        }
        v15 += 2LL;
LABEL_66:
        if ( ++v17 == v18 )
          goto LABEL_67;
      }
    }
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v11 = *v5;
  if ( v2[3] >= 0x10uLL )
    v2 = (_QWORD *)*v2;
  v12 = 15LL;
  if ( v11 < 0x10 )
  {
    *(_OWORD *)a1 = *(_OWORD *)v2;
  }
  else
  {
    v12 = v11 | 0xF;
    if ( (v11 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    v13 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12 + 1);
    *(_QWORD *)a1 = v13;
    memcpy_0(v13, v2, v11 + 1);
  }
  *(_QWORD *)(a1 + 16) = v11;
  *(_QWORD *)(a1 + 24) = v12;
  return a1;
}
