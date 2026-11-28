/*
 * XREFs of ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D4934
 * Callers:
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D4C00 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800D2498 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C3828 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802CF430 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ??0?$PODArray@UJob@re2@@@re2@@QEAA@H@Z @ 0x1802D4708 (--0-$PODArray@UJob@re2@@@re2@@QEAA@H@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D4D70 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1802D867C (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x180345770 (memchr_0.c)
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
  _BYTE *v9; // rdx
  char v10; // al
  char v11; // al
  char v12; // al
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r15
  size_t size_of; // rax
  _QWORD *v18; // rax
  int *v19; // rdi
  char *v20; // rcx
  int v21; // r14d
  size_t v22; // rax
  _QWORD *v23; // rax
  int *v24; // rdi
  char *v25; // rcx
  int *v26; // rax
  int *v27; // rdi
  int *v28; // r14
  __int64 v29; // rax
  char *v30; // rcx
  char *v32; // rdi
  char *v33; // rsi
  __int64 v34; // rcx
  size_t v35; // r8
  char *v36; // rax
  int v37; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v38; // [rsp+28h] [rbp-8h]

  *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)a3;
  if ( !*((_QWORD *)this + 3) )
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
  v9 = *(_BYTE **)this;
  if ( (!**(_BYTE **)this || *((_QWORD *)this + 3) == *(_QWORD *)a2)
    && (!v9[1] || *((_QWORD *)this + 3) + *((_QWORD *)this + 4) == *(_QWORD *)a2 + *((_QWORD *)a2 + 1)) )
  {
    if ( a4 || (v10 = 0, *v9) )
      v10 = 1;
    *((_BYTE *)this + 40) = v10;
    if ( a5 || (v11 = 0, v9[1]) )
      v11 = 1;
    *((_BYTE *)this + 41) = v11;
    v12 = v9[1];
    v13 = 0;
    *((_BYTE *)this + 42) = v12;
    *((_QWORD *)this + 6) = a6;
    *((_DWORD *)this + 14) = a7;
    if ( a7 > 0 )
    {
      v14 = 0LL;
      do
      {
        v15 = *((_QWORD *)this + 6);
        ++v13;
        *(_QWORD *)(v14 + v15) = 0LL;
        *(_QWORD *)(v14 + v15 + 8) = 0LL;
        v14 += 16LL;
      }
      while ( v13 < *((_DWORD *)this + 14) );
    }
    v37 = (*(_DWORD *)(*(_QWORD *)this + 40LL) * (*((_DWORD *)a2 + 2) + 1) + 63) / 64;
    v16 = v37;
    size_of = std::_Get_size_of_n<8>(v37);
    v18 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v38 = v18;
    v19 = (int *)((char *)this + 64);
    if ( (int *)((char *)this + 64) != &v37 )
    {
      v20 = (char *)*((_QWORD *)this + 9);
      v38 = 0LL;
      *((_QWORD *)this + 9) = v18;
      if ( v20 )
        std::_Deallocate<16,0>(v20, 8LL * *v19);
      *v19 = v16;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v37);
    memset_0(*((void **)this + 9), 0, 8 * v16);
    v21 = 2;
    if ( 2 * a7 >= 2 )
      v21 = 2 * a7;
    v37 = v21;
    v22 = std::_Get_size_of_n<8>(v21);
    v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(v22);
    v38 = v23;
    v24 = (int *)((char *)this + 80);
    if ( (int *)((char *)this + 80) != &v37 )
    {
      v25 = (char *)*((_QWORD *)this + 11);
      v38 = 0LL;
      *((_QWORD *)this + 11) = v23;
      if ( v25 )
        std::_Deallocate<16,0>(v25, 8LL * *v24);
      *v24 = v21;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v37);
    memset_0(*((void **)this + 11), 0, 8LL * v21);
    v26 = (int *)re2::PODArray<re2::Job>::PODArray<re2::Job>((__int64)&v37, 64);
    v27 = (int *)((char *)this + 96);
    v28 = v26;
    if ( (int *)((char *)this + 96) != v26 )
    {
      v29 = *((_QWORD *)v26 + 1);
      *((_QWORD *)v28 + 1) = 0LL;
      v30 = (char *)*((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v29;
      if ( v30 )
        std::_Deallocate<16,0>(v30, 16LL * *v27);
      *v27 = *v28;
    }
    std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(&v37);
    if ( *((_BYTE *)this + 40) )
    {
      **((_QWORD **)this + 11) = *(_QWORD *)a2;
      return re2::BitState::TrySearch(this, *(_DWORD *)(*(_QWORD *)this + 8LL), *(const char **)a2);
    }
    v32 = *(char **)a2;
    v33 = (char *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1));
    while ( v32 <= v33 )
    {
      if ( v32 < v33 )
      {
        v34 = *(_QWORD *)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 24LL) )
        {
          v35 = v33 - v32;
          if ( *(_QWORD *)(v34 + 24) == 1LL )
            v36 = (char *)memchr_0(v32, *(_DWORD *)(v34 + 32), v35);
          else
            v36 = (char *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v34, v32, v35);
          v32 = v36;
          if ( !v36 )
            v32 = v33;
        }
      }
      **((_QWORD **)this + 11) = v32;
      if ( re2::BitState::TrySearch(this, *(_DWORD *)(*(_QWORD *)this + 8LL), v32) )
        return 1;
      if ( !v32 )
        return 0;
      ++v32;
    }
  }
  return 0;
}
