/*
 * XREFs of ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802992E4
 * Callers:
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802995BC (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802938B4 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ??0?$PODArray@UJob@re2@@@re2@@QEAA@H@Z @ 0x1802990B8 (--0-$PODArray@UJob@re2@@@re2@@QEAA@H@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x18029972C (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18029D050 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x18030A913 (memchr_0.c)
 */

bool __fastcall re2::BitState::Search(
        re2::BitState *this,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        char a4,
        bool a5,
        struct re2::StringPiece *a6,
        int a7)
{
  __int64 v9; // rdx
  char v10; // al
  char v11; // al
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r15
  size_t size_of; // rax
  _QWORD *v16; // rax
  int *v17; // rdi
  char *v18; // rcx
  int v19; // r14d
  size_t v20; // rax
  _QWORD *v21; // rax
  int *v22; // rdi
  char *v23; // rcx
  int *v24; // rax
  int *v25; // rdi
  int *v26; // r14
  __int64 v27; // rax
  char *v28; // rcx
  char *v30; // rdi
  char *v31; // rsi
  __int64 v32; // rcx
  size_t v33; // r8
  char *v34; // rax
  __int128 v35; // [rsp+20h] [rbp-10h] BYREF

  *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)a3;
  if ( !*((_QWORD *)this + 3) )
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
  v9 = *(_QWORD *)this;
  if ( (!**(_BYTE **)this || *((_QWORD *)this + 3) == *(_QWORD *)a2)
    && (!*(_BYTE *)(v9 + 1) || *((_QWORD *)this + 3) + *((_QWORD *)this + 4) == *(_QWORD *)a2 + *((_QWORD *)a2 + 1)) )
  {
    if ( a4 || (v10 = 0, *(_BYTE *)v9) )
      v10 = 1;
    *((_BYTE *)this + 40) = v10;
    if ( a5 || (v11 = 0, *(_BYTE *)(v9 + 1)) )
      v11 = 1;
    v12 = 0;
    *((_BYTE *)this + 41) = v11;
    *((_BYTE *)this + 42) = *(_BYTE *)(v9 + 1);
    *((_QWORD *)this + 6) = a6;
    *((_DWORD *)this + 14) = a7;
    if ( a7 > 0 )
    {
      v35 = 0uLL;
      v13 = 0LL;
      do
      {
        ++v12;
        *(_OWORD *)(v13 + *((_QWORD *)this + 6)) = 0uLL;
        v13 += 16LL;
      }
      while ( v12 < *((_DWORD *)this + 14) );
      v9 = *(_QWORD *)this;
    }
    LODWORD(v35) = (*(_DWORD *)(v9 + 40) * (*((_DWORD *)a2 + 2) + 1) + 63) / 64;
    v14 = (int)v35;
    size_of = std::_Get_size_of_n<8>((int)v35);
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *((_QWORD *)&v35 + 1) = v16;
    v17 = (int *)((char *)this + 64);
    if ( (__int128 *)((char *)this + 64) != &v35 )
    {
      v18 = (char *)*((_QWORD *)this + 9);
      *((_QWORD *)&v35 + 1) = 0LL;
      *((_QWORD *)this + 9) = v16;
      if ( v18 )
        std::_Deallocate<16,0>(v18, 8LL * *v17);
      *v17 = v14;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v35);
    memset_0(*((void **)this + 9), 0, 8 * v14);
    v19 = 2;
    if ( 2 * a7 >= 2 )
      v19 = 2 * a7;
    LODWORD(v35) = v19;
    v20 = std::_Get_size_of_n<8>(v19);
    v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(v20);
    *((_QWORD *)&v35 + 1) = v21;
    v22 = (int *)((char *)this + 80);
    if ( (__int128 *)((char *)this + 80) != &v35 )
    {
      v23 = (char *)*((_QWORD *)this + 11);
      *((_QWORD *)&v35 + 1) = 0LL;
      *((_QWORD *)this + 11) = v21;
      if ( v23 )
        std::_Deallocate<16,0>(v23, 8LL * *v22);
      *v22 = v19;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v35);
    memset_0(*((void **)this + 11), 0, 8LL * v19);
    v24 = (int *)re2::PODArray<re2::Job>::PODArray<re2::Job>((__int64)&v35, 64);
    v25 = (int *)((char *)this + 96);
    v26 = v24;
    if ( (int *)((char *)this + 96) != v24 )
    {
      v27 = *((_QWORD *)v24 + 1);
      *((_QWORD *)v26 + 1) = 0LL;
      v28 = (char *)*((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v27;
      if ( v28 )
        std::_Deallocate<16,0>(v28, 16LL * *v25);
      *v25 = *v26;
    }
    std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>((int *)&v35);
    if ( *((_BYTE *)this + 40) )
    {
      **((_QWORD **)this + 11) = *(_QWORD *)a2;
      return re2::BitState::TrySearch(this, *(_DWORD *)(*(_QWORD *)this + 8LL), *(const char **)a2);
    }
    v30 = *(char **)a2;
    v31 = (char *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1));
    while ( v30 <= v31 )
    {
      if ( v30 < v31 )
      {
        v32 = *(_QWORD *)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 24LL) )
        {
          v33 = v31 - v30;
          if ( *(_QWORD *)(v32 + 24) == 1LL )
            v34 = (char *)memchr_0(v30, *(_DWORD *)(v32 + 32), v33);
          else
            v34 = (char *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v32, v30, v33);
          v30 = v34;
          if ( !v34 )
            v30 = v31;
        }
      }
      **((_QWORD **)this + 11) = v30;
      if ( re2::BitState::TrySearch(this, *(_DWORD *)(*(_QWORD *)this + 8LL), v30) )
        return 1;
      if ( !v30 )
        return 0;
      ++v30;
    }
  }
  return 0;
}
