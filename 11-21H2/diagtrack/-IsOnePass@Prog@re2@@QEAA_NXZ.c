/*
 * XREFs of ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180287CAC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180287FA4 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180293644 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802937FC (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@EUDeleter@?$PODArray@E@re2@@@std@@QEAA@XZ @ 0x180299A5C (--1-$unique_ptr@$$BY0A@EUDeleter@-$PODArray@E@re2@@@std@@QEAA@XZ.c)
 *     re2::AddQ @ 0x180299A80 (re2--AddQ.c)
 *     ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x18029A4BC (-insert@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=25
bool __fastcall re2::Prog::IsOnePass(re2::Prog *this)
{
  int v3; // ecx
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  size_t size_of; // rax
  _DWORD *v8; // r15
  __int64 v9; // rbx
  _DWORD *v10; // r13
  int v11; // r12d
  int *v12; // rdx
  __int64 v13; // rdx
  int *v14; // r11
  int v15; // ecx
  _DWORD *v16; // rax
  char v17; // r8
  int v18; // ecx
  __int64 v19; // r13
  int v20; // ebx
  int v21; // r10d
  __int64 v22; // rsi
  __int64 v23; // r14
  unsigned int v24; // edx
  unsigned int v25; // eax
  unsigned int v26; // ebx
  int v27; // r8d
  int v28; // ecx
  __int64 v29; // rdx
  int v30; // r15d
  unsigned int v31; // edx
  __int64 v32; // rcx
  int v33; // r9d
  __int64 v34; // rax
  signed int v35; // r8d
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r9
  int v41; // r15d
  int v42; // edx
  __int64 v43; // rax
  LogMessage *v44; // rax
  __int64 v45; // rax
  int v46; // r12d
  _QWORD *v47; // rax
  int *v48; // rbx
  char *v49; // rcx
  int v50; // [rsp+38h] [rbp-D0h] BYREF
  int v51; // [rsp+3Ch] [rbp-CCh]
  int v52; // [rsp+40h] [rbp-C8h]
  char v53; // [rsp+44h] [rbp-C4h] BYREF
  int *v54; // [rsp+48h] [rbp-C0h]
  int Src; // [rsp+50h] [rbp-B8h]
  int Src_4; // [rsp+54h] [rbp-B4h]
  void *Src_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-A0h]
  __int64 v59; // [rsp+70h] [rbp-98h] BYREF
  void *v60; // [rsp+78h] [rbp-90h]
  _DWORD *v61; // [rsp+80h] [rbp-88h]
  int *v62; // [rsp+88h] [rbp-80h]
  __int64 v63; // [rsp+90h] [rbp-78h] BYREF
  char *v64; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v65; // [rsp+A0h] [rbp-68h]
  __int64 v66; // [rsp+A8h] [rbp-60h]
  int v67; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v68; // [rsp+B8h] [rbp-50h]
  _DWORD v69[10]; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v70[8]; // [rsp+E8h] [rbp-20h] BYREF
  int *v71; // [rsp+108h] [rbp+0h]
  _BYTE v72[248]; // [rsp+110h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 4) )
    return *((_QWORD *)this + 15) != 0LL;
  *((_BYTE *)this + 4) = 1;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v3 = *((_DWORD *)this + 13) + 2;
  Src_4 = v3;
  v4 = 4 * *((_DWORD *)this + 5) + 4;
  Src = v4;
  if ( v3 >= 65000 )
    return 0;
  v66 = v4;
  if ( *((_QWORD *)this + 16) / 4LL / v4 < v3 )
    return 0;
  v5 = *((_DWORD *)this + 14) + *((_DWORD *)this + 15) + *((_DWORD *)this + 17);
  v6 = v5 + 1;
  size_of = std::_Get_size_of_n<8>(v5 + 1LL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v61 = v8;
  v67 = v6;
  v68 = v8;
  v9 = *((int *)this + 4);
  re2::PODArray<int>::PODArray<int>((__int64)&v59, *((_DWORD *)this + 4));
  v10 = v60;
  memset_0(v60, 255, 4 * v9);
  *(_OWORD *)Src_8 = 0LL;
  v58 = 0LL;
  re2::SparseSetT<void>::SparseSetT<void>(v70, v9);
  re2::SparseSetT<void>::SparseSetT<void>(v69, v9);
  re2::AddQ((__int64)v70, *((_DWORD *)this + 2));
  v10[*((int *)this + 2)] = 0;
  v11 = 1;
  LOBYTE(v50) = 0;
  std::vector<unsigned char>::insert(Src_8, &v63, Src_8[1], v4, &v50);
  v12 = v71;
  v62 = v71;
  if ( v71 == &v71[v70[0]] )
    goto LABEL_73;
  do
  {
    v13 = *v12;
    v63 = v4 * v10[v13];
    v14 = (int *)((char *)Src_8[0] + v63);
    v54 = (int *)((char *)Src_8[0] + v63);
    v15 = 0;
    if ( *((int *)this + 5) > 0 )
    {
      v16 = v14 + 1;
      do
      {
        *v16 = 48;
        ++v15;
        ++v16;
      }
      while ( v15 < *((_DWORD *)this + 5) );
    }
    *v14 = 48;
    v69[0] = 0;
    v17 = 0;
    LOBYTE(v50) = 0;
    *v8 = v13;
    v8[1] = 0;
    v18 = 1;
    v19 = 1LL;
    while ( 2 )
    {
      v52 = --v18;
      --v19;
      v20 = v8[2 * v19];
      v21 = v8[2 * v19 + 1];
      v51 = v21;
      while ( 1 )
      {
        v22 = v20;
        v23 = *((_QWORD *)this + 13);
        v24 = *(_DWORD *)(v23 + 8LL * v20);
        v25 = v24 & 7;
        if ( v25 == 1 )
          goto LABEL_30;
        if ( v25 != 2 )
        {
          if ( v25 <= 2 )
          {
            v44 = LogMessage::LogMessage((LogMessage *)v72, "OSS\\re2\\2020-11-01\\src\\re2\\onepass.cc", 0x1BFu);
            v45 = std::operator<<<std::char_traits<char>>((__int64)v44 + 8, (__int64)"unhandled opcode: ");
            std::ostream::operator<<(v45, *(_DWORD *)(v23 + 8LL * v20) & 7);
            LogMessage::~LogMessage((LogMessage *)v72);
            goto LABEL_70;
          }
          if ( v25 <= 4 )
            goto LABEL_18;
          if ( v25 != 5 )
          {
            if ( v25 != 6 )
              goto LABEL_71;
LABEL_18:
            if ( (v24 & 8) == 0 )
            {
              v26 = v20 + 1;
              if ( !re2::AddQ((__int64)v69, v26) )
                goto LABEL_78;
              v8[2 * v19] = v26;
              v21 = v51;
              v8[2 * v19 + 1] = v51;
              ++v52;
              ++v19;
              v24 = *(_DWORD *)(v23 + 8 * v22);
            }
            v27 = v24 & 7;
            if ( v27 == 3 )
            {
              v28 = *(_DWORD *)(v23 + 8 * v22 + 4);
              if ( v28 < 10 )
              {
                v21 |= 32 << v28;
                v51 = v21;
                goto LABEL_24;
              }
            }
            else
            {
LABEL_24:
              if ( v27 == 4 )
                v51 = *(_DWORD *)(v23 + 8 * v22 + 4) | v21;
            }
            if ( !re2::AddQ((__int64)v69, v24 >> 4) )
              goto LABEL_78;
            v20 = *(_DWORD *)(v23 + 8 * v22) >> 4;
            goto LABEL_31;
          }
          if ( v17 )
            goto LABEL_78;
          v17 = 1;
          LOBYTE(v50) = 1;
          *v14 = v21;
          if ( (*(_BYTE *)(v23 + 8LL * v20) & 8) != 0 )
            goto LABEL_71;
LABEL_30:
          if ( !re2::AddQ((__int64)v69, ++v20) )
            goto LABEL_78;
          goto LABEL_31;
        }
        v29 = v24 >> 4;
        v30 = *((_DWORD *)v60 + v29);
        if ( v30 == -1 )
        {
          if ( v11 >= Src_4 )
            goto LABEL_78;
          v30 = v11;
          re2::AddQ((__int64)v70, v29);
          *((_DWORD *)v60 + ((unsigned __int64)*(unsigned int *)(v23 + 8LL * v20) >> 4)) = v11++;
          v53 = 0;
          std::vector<unsigned char>::insert(Src_8, &v64, Src_8[1], v66, &v53);
          v14 = (int *)((char *)Src_8[0] + v63);
          v54 = (int *)((char *)Src_8[0] + v63);
          v21 = v51;
          v17 = v50;
        }
        v31 = *(unsigned __int8 *)(v23 + 8LL * v20 + 4);
        if ( v31 > *(unsigned __int8 *)(v23 + 8LL * v20 + 5) )
        {
          LOBYTE(v35) = *(_BYTE *)(v23 + 8LL * v20 + 5);
        }
        else
        {
          v32 = *(unsigned __int8 *)(v23 + 8LL * v20 + 4);
          v33 = v21 | (v30 << 16) | 0x40;
          if ( !v17 )
            v33 = v21 | (v30 << 16);
          do
          {
            v34 = *((unsigned __int8 *)this + v32 + 152);
            while ( v32 < 255 && *((_BYTE *)this + v32 + 153) == (_BYTE)v34 )
            {
              ++v31;
              ++v32;
            }
            if ( (v14[v34 + 1] & 0x30) == 0x30 )
            {
              v14[v34 + 1] = v33;
            }
            else if ( v14[v34 + 1] != v33 )
            {
              goto LABEL_78;
            }
            ++v31;
            ++v32;
            v35 = *(unsigned __int8 *)(v23 + 8LL * v20 + 5);
          }
          while ( (int)v31 <= v35 );
        }
        if ( (*(_BYTE *)(v23 + 8LL * v20 + 6) & 1) != 0 )
        {
          v36 = *(unsigned __int8 *)(v23 + 8LL * v20 + 4);
          if ( v36 < 0x61 )
            v36 = 97;
          v37 = v36;
          v38 = (unsigned __int8)v35;
          if ( (unsigned __int8)v35 > 0x7Au )
            v38 = 122;
          v39 = v37 - 32;
          v40 = v38 - 32LL;
          if ( v39 <= v40 )
          {
            v41 = v21 | (v30 << 16);
            v42 = v41 | 0x40;
            if ( !(_BYTE)v50 )
              v42 = v41;
            do
            {
              v43 = *((unsigned __int8 *)this + v39 + 152);
              while ( v39 < 255 && *((_BYTE *)this + v39 + 153) == (_BYTE)v43 )
                ++v39;
              if ( (v14[v43 + 1] & 0x30) == 0x30 )
              {
                v14[v43 + 1] = v42;
              }
              else if ( v14[v43 + 1] != v42 )
              {
                goto LABEL_78;
              }
              ++v39;
            }
            while ( v39 <= v40 );
          }
        }
        if ( (*(_BYTE *)(v23 + 8LL * v20) & 8) != 0 )
          break;
        if ( !re2::AddQ((__int64)v69, ++v20) )
        {
LABEL_78:
          re2::SparseSetT<void>::~SparseSetT<void>((__int64)v69);
          re2::SparseSetT<void>::~SparseSetT<void>((__int64)v70);
          std::vector<unsigned char>::_Tidy((__int64)Src_8);
          std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v59);
          std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v67);
          return 0;
        }
        v8 = v61;
LABEL_31:
        v14 = v54;
        v21 = v51;
        v18 = v52;
        v17 = v50;
      }
      v8 = v61;
LABEL_70:
      v17 = v50;
      v18 = v52;
LABEL_71:
      v14 = v54;
      if ( v19 > 0 )
        continue;
      break;
    }
    v12 = v62 + 1;
    v62 = v12;
    v4 = Src;
    v10 = v60;
  }
  while ( v12 != &v71[v70[0]] );
LABEL_73:
  v46 = v4 * v11;
  *((_QWORD *)this + 16) -= v46;
  v47 = std::_Allocate<16,std::_Default_allocate_traits,0>(v46);
  LODWORD(v64) = v46;
  v65 = v47;
  v48 = (int *)((char *)this + 112);
  if ( (char **)((char *)this + 112) != &v64 )
  {
    v65 = 0LL;
    v49 = (char *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v47;
    if ( v49 )
      std::_Deallocate<16,0>(v49, *v48);
    *v48 = v46;
  }
  std::unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>::~unique_ptr<unsigned char [0],re2::PODArray<unsigned char>::Deleter>(&v64);
  memmove_0(*((void **)this + 15), Src_8[0], v46);
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v69);
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v70);
  std::vector<unsigned char>::_Tidy((__int64)Src_8);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v59);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v67);
  return 1;
}
