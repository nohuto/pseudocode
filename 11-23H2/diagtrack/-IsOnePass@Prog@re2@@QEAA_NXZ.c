/*
 * XREFs of ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D5104
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800D2498 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C34BC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C3800 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C3828 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x1802CF250 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802CF408 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@EUDeleter@?$PODArray@E@re2@@@std@@QEAA@XZ @ 0x1802D5078 (--1-$unique_ptr@$$BY0A@EUDeleter@-$PODArray@E@re2@@@std@@QEAA@XZ.c)
 *     re2::AddQ @ 0x1802D509C (re2--AddQ.c)
 *     ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x1802D5AB8 (-insert@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=25
bool __fastcall re2::Prog::IsOnePass(re2::Prog *this)
{
  int v3; // ecx
  int v4; // r14d
  int v5; // eax
  int v6; // ebx
  size_t size_of; // rax
  _DWORD *v8; // rsi
  __int64 v9; // rbx
  _DWORD *v10; // r13
  int v11; // r12d
  int *v12; // rcx
  int *v13; // r9
  __int64 v14; // rdx
  _DWORD *v15; // r10
  int v16; // ecx
  _DWORD *v17; // rax
  char v18; // r11
  __int64 v19; // r8
  int v20; // r14d
  int v21; // r15d
  __int64 v22; // rbx
  __int64 v23; // rsi
  unsigned int v24; // edx
  unsigned int v25; // r14d
  __int64 v26; // rax
  _DWORD *v27; // rcx
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // r13d
  signed int v32; // edx
  __int64 i; // rcx
  unsigned int v34; // r8d
  __int64 v35; // rax
  int v36; // r8d
  unsigned int v37; // eax
  __int64 j; // rcx
  __int64 v39; // rax
  int v40; // edx
  LogMessage *v41; // rax
  __int64 v42; // rax
  int v43; // r12d
  _QWORD *v44; // rax
  int *v45; // rbx
  char *v46; // rcx
  char v47; // [rsp+38h] [rbp-D0h] BYREF
  char v48; // [rsp+39h] [rbp-CFh] BYREF
  __int64 v49; // [rsp+40h] [rbp-C8h]
  _DWORD *v50; // [rsp+48h] [rbp-C0h]
  _DWORD *v51; // [rsp+50h] [rbp-B8h]
  int Src; // [rsp+58h] [rbp-B0h]
  int Src_4; // [rsp+5Ch] [rbp-ACh]
  void *Src_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h]
  __int64 v56; // [rsp+78h] [rbp-90h] BYREF
  void *v57; // [rsp+80h] [rbp-88h]
  int *v58; // [rsp+88h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-78h] BYREF
  char *v60; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v61; // [rsp+A0h] [rbp-68h]
  __int64 v62; // [rsp+A8h] [rbp-60h]
  int v63; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v64; // [rsp+B8h] [rbp-50h]
  _DWORD v65[10]; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v66[8]; // [rsp+E8h] [rbp-20h] BYREF
  int *v67; // [rsp+108h] [rbp+0h]
  _BYTE v68[248]; // [rsp+110h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 4) )
    return *((_QWORD *)this + 15) != 0LL;
  *((_BYTE *)this + 4) = 1;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v3 = *((_DWORD *)this + 13) + 2;
  Src = v3;
  v4 = 4 * *((_DWORD *)this + 5) + 4;
  Src_4 = v4;
  if ( v3 >= 65000 )
    return 0;
  v62 = v4;
  if ( *((_QWORD *)this + 16) / 4LL / v4 < v3 )
    return 0;
  v5 = *((_DWORD *)this + 14) + *((_DWORD *)this + 15) + *((_DWORD *)this + 17);
  v6 = v5 + 1;
  size_of = std::_Get_size_of_n<8>(v5 + 1LL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v51 = v8;
  v63 = v6;
  v64 = v8;
  v9 = *((int *)this + 4);
  re2::PODArray<int>::PODArray<int>((__int64)&v56, *((_DWORD *)this + 4));
  v10 = v57;
  memset_0(v57, 255, 4 * v9);
  *(_OWORD *)Src_8 = 0LL;
  v55 = 0LL;
  re2::SparseSetT<void>::SparseSetT<void>(v66, v9);
  re2::SparseSetT<void>::SparseSetT<void>(v65, v9);
  re2::AddQ((__int64)v66, *((_DWORD *)this + 2));
  v10[*((int *)this + 2)] = 0;
  v11 = 1;
  v47 = 0;
  std::vector<unsigned char>::insert(Src_8, &v59, Src_8[1], v4, &v47);
  v12 = v67;
  v13 = v67;
  while ( 1 )
  {
    v58 = v13;
    if ( v13 == &v12[v66[0]] )
      break;
    v14 = *v13;
    v59 = v4 * v10[v14];
    v15 = (char *)Src_8[0] + v59;
    v50 = (char *)Src_8[0] + v59;
    v16 = 0;
    if ( *((int *)this + 5) > 0 )
    {
      v17 = v15 + 1;
      do
      {
        *v17 = 48;
        ++v16;
        ++v17;
      }
      while ( v16 < *((_DWORD *)this + 5) );
    }
    *v15 = 48;
    v65[0] = 0;
    v18 = 0;
    v47 = 0;
    *v8 = v14;
    v8[1] = 0;
    v19 = 1LL;
    while ( 2 )
    {
      if ( v19 > 0 )
      {
        v49 = --v19;
        v20 = v8[2 * v19];
        v21 = v8[2 * v19 + 1];
        while ( 1 )
        {
          v22 = v20;
          v23 = *((_QWORD *)this + 13);
          v24 = *(_DWORD *)(v23 + 8LL * v20);
          if ( (v24 & 7) == 1 )
            goto LABEL_67;
          if ( (*(_DWORD *)(v23 + 8LL * v20) & 7) == 2 )
            break;
          if ( (*(_DWORD *)(v23 + 8LL * v20) & 7) != 3 && (*(_DWORD *)(v23 + 8LL * v20) & 7) != 4 )
          {
            if ( (*(_DWORD *)(v23 + 8LL * v20) & 7) == 5 )
            {
              if ( v18 )
                goto LABEL_73;
              v18 = 1;
              v47 = 1;
              *v15 = v21;
              if ( (*(_BYTE *)(v23 + 8LL * v20) & 8) != 0 )
                goto LABEL_12;
LABEL_67:
              if ( !re2::AddQ((__int64)v65, ++v20) )
                goto LABEL_73;
              goto LABEL_68;
            }
            if ( (*(_DWORD *)(v23 + 8LL * v20) & 7) != 6 )
            {
              if ( (*(_DWORD *)(v23 + 8LL * v20) & 7) != 7 )
              {
                v41 = LogMessage::LogMessage((LogMessage *)v68, "OSS\\re2\\2020-11-01\\src\\re2\\onepass.cc", 0x1BFu);
                v42 = std::operator<<<std::char_traits<char>>((__int64)v41 + 8, (__int64)"unhandled opcode: ");
                std::ostream::operator<<(v42, *(_DWORD *)(v23 + 8LL * v20) & 7);
                LogMessage::~LogMessage((LogMessage *)v68);
                v19 = v49;
                v15 = v50;
                v18 = v47;
              }
              goto LABEL_12;
            }
          }
          if ( (v24 & 8) == 0 )
          {
            v25 = v20 + 1;
            if ( !re2::AddQ((__int64)v65, v25) )
              goto LABEL_73;
            v26 = v49;
            v27 = v51;
            v51[2 * v49] = v25;
            v27[2 * v26 + 1] = v21;
            v49 = v26 + 1;
          }
          v28 = *(_DWORD *)(v23 + 8 * v22) & 7;
          if ( v28 == 3 )
          {
            v29 = *(_DWORD *)(v23 + 8 * v22 + 4);
            if ( v29 < 10 )
              v21 |= 32 << v29;
          }
          else if ( v28 == 4 )
          {
            v21 |= *(_DWORD *)(v23 + 8 * v22 + 4);
          }
          if ( !re2::AddQ((__int64)v65, *(_DWORD *)(v23 + 8 * v22) >> 4) )
          {
LABEL_73:
            re2::SparseSetT<void>::~SparseSetT<void>((__int64)v65);
            re2::SparseSetT<void>::~SparseSetT<void>((__int64)v66);
            std::vector<unsigned char>::_Tidy((__int64)Src_8);
            std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v56);
            std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v63);
            return 0;
          }
          v20 = *(_DWORD *)(v23 + 8 * v22) >> 4;
LABEL_68:
          v19 = v49;
          v15 = v50;
          v18 = v47;
        }
        v30 = v24 >> 4;
        v31 = *((_DWORD *)v57 + v30);
        if ( v31 == -1 )
        {
          if ( v11 >= Src )
            goto LABEL_73;
          v31 = v11;
          re2::AddQ((__int64)v66, v30);
          *((_DWORD *)v57 + ((unsigned __int64)*(unsigned int *)(v23 + 8LL * v20) >> 4)) = v11++;
          v48 = 0;
          std::vector<unsigned char>::insert(Src_8, &v60, Src_8[1], v62, &v48);
          v15 = (char *)Src_8[0] + v59;
          v50 = (char *)Src_8[0] + v59;
          v18 = v47;
        }
        v32 = *(unsigned __int8 *)(v23 + 8LL * v20 + 4);
        for ( i = *(unsigned __int8 *)(v23 + 8LL * v20 + 4); ; ++i )
        {
          v34 = *(unsigned __int8 *)(v23 + 8LL * v20 + 5);
          if ( v32 > (int)v34 )
            break;
          v35 = *((unsigned __int8 *)this + i + 152);
          while ( i < 255 && *((_BYTE *)this + i + 153) == (_BYTE)v35 )
          {
            ++v32;
            ++i;
          }
          v36 = v21 | (v31 << 16) | 0x40;
          if ( !v18 )
            v36 = v21 | (v31 << 16);
          if ( (v15[v35 + 1] & 0x30) == 0x30 )
          {
            v15[v35 + 1] = v36;
          }
          else if ( v15[v35 + 1] != v36 )
          {
            goto LABEL_73;
          }
          ++v32;
        }
        if ( (*(_BYTE *)(v23 + 8LL * v20 + 6) & 1) != 0 )
        {
          v37 = *(unsigned __int8 *)(v23 + 8LL * v20 + 4);
          if ( v37 < 0x61 )
            v37 = 97;
          if ( v34 > 0x7A )
            v34 = 122;
          for ( j = v37 - 32LL; j <= v34 - 32LL; ++j )
          {
            v39 = *((unsigned __int8 *)this + j + 152);
            while ( j < 255 && *((_BYTE *)this + j + 153) == (_BYTE)v39 )
              ++j;
            v40 = v21 | (v31 << 16) | 0x40;
            if ( !v18 )
              v40 = v21 | (v31 << 16);
            if ( (v15[v39 + 1] & 0x30) == 0x30 )
            {
              v15[v39 + 1] = v40;
            }
            else if ( v15[v39 + 1] != v40 )
            {
              goto LABEL_73;
            }
          }
        }
        if ( (*(_BYTE *)(v23 + 8LL * v20) & 8) != 0 )
        {
          v19 = v49;
LABEL_12:
          v8 = v51;
          continue;
        }
        goto LABEL_67;
      }
      break;
    }
    v13 = v58 + 1;
    v12 = v67;
    v4 = Src_4;
    v10 = v57;
  }
  v43 = v4 * v11;
  *((_QWORD *)this + 16) -= v43;
  v44 = std::_Allocate<16,std::_Default_allocate_traits,0>(v43);
  LODWORD(v60) = v43;
  v61 = v44;
  v45 = (int *)((char *)this + 112);
  if ( (char **)((char *)this + 112) != &v60 )
  {
    v61 = 0LL;
    v46 = (char *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v44;
    if ( v46 )
      std::_Deallocate<16,0>(v46, *v45);
    *v45 = v43;
  }
  std::unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>::~unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>(&v60);
  memmove_0(*((void **)this + 15), Src_8[0], v43);
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v65);
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v66);
  std::vector<unsigned char>::_Tidy((__int64)Src_8);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v56);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v63);
  return 1;
}
