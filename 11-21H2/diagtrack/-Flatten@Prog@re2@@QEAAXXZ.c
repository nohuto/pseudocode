/*
 * XREFs of ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x18028DCBC (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x180287CE8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??0?$SparseArray@H@re2@@QEAA@H@Z @ 0x180287D24 (--0-$SparseArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x180287F18 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180293644 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802937FC (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@_KAEBV?$allocator@H@1@@Z @ 0x1802973E0 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@_KAEBV-$allocator@H@1@@Z.c)
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x180298FDC (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x18029A6AC (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x18029B34C (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x18029B574 (--0-$SparseArray@H@re2@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GUDeleter@?$PODArray@G@re2@@@std@@QEAA@XZ @ 0x18029B610 (--1-$unique_ptr@$$BY0A@GUDeleter@-$PODArray@G@re2@@@std@@QEAA@XZ.c)
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x18029BB70 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029BD0C (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C6A0 (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C8EC (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?_Reallocate_exactly@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x18029D228 (-_Reallocate_exactly@-$vector@HV-$allocator@H@std@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAX_K@Z @ 0x18029D29C (-_Reallocate_exactly@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall re2::Prog::Flatten(re2::Prog *this)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r8
  char *v4; // rcx
  char *i; // rdi
  int v6; // edx
  int *v7; // rdi
  int *j; // rcx
  void *v9; // rdx
  void *v10; // rdx
  _DWORD *v11; // rcx
  int v12; // r11d
  void *v13; // rdi
  __int64 v14; // rdx
  int *v15; // r9
  int v16; // r10d
  int v17; // ecx
  int v18; // eax
  bool v19; // zf
  int v20; // eax
  int *v21; // rax
  int *v22; // r14
  int *v23; // rsi
  __int64 v24; // rdx
  char *v25; // rcx
  int v26; // r14d
  size_t size_of; // rax
  _QWORD *v28; // rax
  int *v29; // rsi
  char *v30; // rcx
  int k; // r8d
  char *v32; // rbx
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h]
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v36; // [rsp+68h] [rbp-A0h]
  void *v37[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h]
  __int128 v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  _DWORD v42[8]; // [rsp+B8h] [rbp-50h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  _DWORD v44[8]; // [rsp+E0h] [rbp-28h] BYREF
  char *v45; // [rsp+100h] [rbp-8h]
  _DWORD v46[10]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v47[10]; // [rsp+130h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 3) )
  {
    *((_BYTE *)this + 3) = 1;
    re2::SparseSetT<void>::SparseSetT<void>(v46, *((_DWORD *)this + 4));
    v40 = 0LL;
    v41 = 0LL;
    v2 = *((int *)this + 4);
    if ( (_DWORD)v2 )
    {
      if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<int>::_Reallocate_exactly(&v40);
      LODWORD(v2) = *((_DWORD *)this + 4);
    }
    re2::SparseArray<int>::SparseArray<int>(v42, v2);
    re2::SparseArray<int>::SparseArray<int>(v47, *((_DWORD *)this + 4));
    v38 = 0LL;
    v39 = 0LL;
    re2::Prog::MarkSuccessors(
      (_DWORD)this,
      (unsigned int)v42,
      (unsigned int)v47,
      (unsigned int)&v38,
      (__int64)v46,
      (__int64)&v40);
    re2::SparseArray<int>::SparseArray<int>((__int64)v44, (__int64)v42);
    std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      v45,
      &v45[8 * v44[0]],
      (8LL * v44[0]) >> 3,
      (unsigned __int8 (__fastcall *)(__int64 *, char *))re2::SparseArray<int>::less);
    v4 = v45;
    for ( i = &v45[8 * v44[0] - 8]; i != v4; i -= 8 )
    {
      v6 = *(_DWORD *)i;
      if ( *(_DWORD *)i != *((_DWORD *)this + 3) && v6 != *((_DWORD *)this + 2) )
      {
        re2::Prog::MarkDominator(
          (_DWORD)this,
          v6,
          (unsigned int)v42,
          (unsigned int)v47,
          (__int64)&v38,
          (__int64)v46,
          (__int64)&v40);
        v4 = v45;
      }
    }
    std::vector<int>::vector<int>(v37, v42[0], v3);
    *(_OWORD *)Src_8 = 0LL;
    v34 = 0LL;
    if ( *((_DWORD *)this + 4) )
    {
      if ( (unsigned __int64)*((int *)this + 4) > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector too long");
      std::vector<re2::Prog::Inst>::_Reallocate_exactly(Src_8);
    }
    v7 = v43;
    for ( j = &v43[2 * v42[0]]; ; j = &v43[2 * v42[0]] )
    {
      v10 = Src_8[1];
      if ( v7 == j )
        break;
      *((_DWORD *)v37[0] + v7[1]) = ((char *)Src_8[1] - (char *)Src_8[0]) >> 3;
      re2::Prog::EmitList((__int64)this, *v7, (__int64)v42, Src_8, v46, (__int64)&v40);
      v9 = Src_8[1];
      *((_DWORD *)Src_8[1] - 2) = *((_DWORD *)Src_8[1] - 2) & 7 | *((_DWORD *)Src_8[1] - 2) & 0xFFFFFFF0 | 8;
      re2::Prog::ComputeHints(
        v7[1],
        Src_8,
        *((_DWORD *)v37[0] + v7[1]),
        (signed __int64)((__int64)v9 - (unsigned __int64)Src_8[0]) >> 3);
      v7 += 2;
    }
    v11 = v37[0];
    *((_DWORD *)this + 10) = ((char *)v37[1] - (char *)v37[0]) >> 2;
    *(_OWORD *)((char *)this + 44) = 0LL;
    *(_OWORD *)((char *)this + 60) = 0LL;
    v12 = 0;
    v13 = Src_8[0];
    v14 = (signed __int64)((__int64)v10 - (unsigned __int64)Src_8[0]) >> 3;
    if ( (int)v14 > 0 )
    {
      v15 = (int *)Src_8[0];
      do
      {
        v16 = *v15 & 7;
        if ( v16 == 1 )
        {
          LOBYTE(v17) = *v15;
        }
        else
        {
          v17 = v16 | (8 * (((unsigned int)*v15 >> 3) & 1 | (2 * v11[(unsigned __int64)(unsigned int)*v15 >> 4])));
          *v15 = v17;
        }
        ++*((_DWORD *)this + (v17 & 7) + 11);
        ++v12;
        v15 += 2;
        v11 = v37[0];
      }
      while ( v12 < (int)v14 );
    }
    v18 = *((_DWORD *)this + 3);
    if ( v18 )
    {
      v19 = v18 == *((_DWORD *)this + 2);
      *((_DWORD *)this + 3) = v11[1];
      if ( v19 )
        v20 = v11[1];
      else
        v20 = v11[2];
      *((_DWORD *)this + 2) = v20;
    }
    *((_DWORD *)this + 4) = v14;
    v21 = (int *)re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v35, v14);
    v22 = v21;
    v23 = (int *)((char *)this + 96);
    if ( (int *)((char *)this + 96) != v21 )
    {
      v24 = *((_QWORD *)v21 + 1);
      *((_QWORD *)v21 + 1) = 0LL;
      v25 = (char *)*((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v24;
      if ( v25 )
        std::_Deallocate<16,0>(v25, 8LL * *v23);
      *v23 = *v22;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v35);
    memmove_0(*((void **)this + 13), v13, 8LL * *((int *)this + 4));
    v26 = *((_DWORD *)this + 4);
    if ( v26 <= 512 )
    {
      size_of = std::_Get_size_of_n<2>(*((int *)this + 4));
      v28 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      LODWORD(v35) = v26;
      v36 = v28;
      v29 = (int *)((char *)this + 80);
      if ( (__int64 *)((char *)this + 80) != &v35 )
      {
        v36 = 0LL;
        v30 = (char *)*((_QWORD *)this + 11);
        *((_QWORD *)this + 11) = v28;
        if ( v30 )
          std::_Deallocate<16,0>(v30, 2LL * *v29);
        *v29 = v26;
      }
      std::unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>::~unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>((int *)&v35);
      memset_0(*((void **)this + 11), 255, 2LL * *((int *)this + 4));
      for ( k = 0; k < *((_DWORD *)this + 10); ++k )
        *(_WORD *)(*((_QWORD *)this + 11) + 2LL * *((int *)v37[0] + k)) = k;
    }
    if ( v13 )
      std::_Deallocate<16,0>((char *)v13, (v34 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL);
    std::vector<int>::_Tidy((__int64)v37);
    re2::SparseArray<int>::~SparseArray<int>((__int64)v44);
    v32 = (char *)v38;
    if ( (_QWORD)v38 )
    {
      std::_Destroy_range<std::allocator<std::vector<int>>>(v38, *((__int64 *)&v38 + 1));
      std::_Deallocate<16,0>(v32, 8 * ((v39 - (__int64)v32) >> 3));
    }
    re2::SparseArray<int>::~SparseArray<int>((__int64)v47);
    re2::SparseArray<int>::~SparseArray<int>((__int64)v42);
    std::vector<int>::_Tidy((__int64)&v40);
    re2::SparseSetT<void>::~SparseSetT<void>((__int64)v46);
  }
}
