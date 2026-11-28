/*
 * XREFs of ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802CACEC (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F9A8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??0?$SparseArray@H@re2@@QEAA@H@Z @ 0x1802C47D4 (--0-$SparseArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x1802C4A14 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x1802D04F0 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802D06A8 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@_KAEBV?$allocator@H@1@@Z @ 0x1802D3E30 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@_KAEBV-$allocator@H@1@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1802D6F44 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802D7BC0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x1802D7DDC (--0-$SparseArray@H@re2@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GUDeleter@?$PODArray@G@re2@@@std@@QEAA@XZ @ 0x1802D7E78 (--1-$unique_ptr@$$BY0A@GUDeleter@-$PODArray@G@re2@@@std@@QEAA@XZ.c)
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1802D83E4 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D8594 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D8F4C (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1802D91AC (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?_Reallocate_exactly@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x1802D9AF4 (-_Reallocate_exactly@-$vector@HV-$allocator@H@std@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAX_K@Z @ 0x1802D9B68 (-_Reallocate_exactly@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall re2::Prog::Flatten(re2::Prog *this)
{
  __int64 v2; // r8
  char *v3; // rcx
  char *i; // rdi
  int v5; // edx
  int *v6; // rdi
  int *j; // rcx
  void *v8; // rdx
  __int64 v9; // rcx
  void *v10; // rdi
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // r11
  int v14; // edx
  int v15; // r10d
  int v16; // eax
  bool v17; // zf
  int v18; // eax
  int *v19; // rax
  int *v20; // r14
  int *v21; // rsi
  __int64 v22; // rdx
  char *v23; // rcx
  int v24; // r14d
  size_t size_of; // rax
  _QWORD *v26; // rax
  int *v27; // rsi
  char *v28; // rcx
  int k; // r8d
  char *v30; // rbx
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h]
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v34; // [rsp+68h] [rbp-A0h]
  __int64 v35[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h]
  __int128 v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-58h]
  _DWORD v40[8]; // [rsp+B8h] [rbp-50h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  _DWORD v42[8]; // [rsp+E0h] [rbp-28h] BYREF
  char *v43; // [rsp+100h] [rbp-8h]
  _DWORD v44[10]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v45[10]; // [rsp+130h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 3) )
  {
    *((_BYTE *)this + 3) = 1;
    re2::SparseSetT<void>::SparseSetT<void>(v44, *((_DWORD *)this + 4));
    v38 = 0LL;
    v39 = 0LL;
    if ( *((_DWORD *)this + 4) )
    {
      if ( (unsigned __int64)*((int *)this + 4) > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<int>::_Reallocate_exactly(&v38);
    }
    re2::SparseArray<int>::SparseArray<int>(v40, *((_DWORD *)this + 4));
    re2::SparseArray<int>::SparseArray<int>(v45, *((_DWORD *)this + 4));
    v36 = 0LL;
    v37 = 0LL;
    re2::Prog::MarkSuccessors(
      (_DWORD)this,
      (unsigned int)v40,
      (unsigned int)v45,
      (unsigned int)&v36,
      (__int64)v44,
      (__int64)&v38);
    re2::SparseArray<int>::SparseArray<int>((__int64)v42, (__int64)v40);
    std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      v43,
      &v43[8 * v42[0]],
      (8LL * v42[0]) >> 3,
      (unsigned __int8 (__fastcall *)(__int64 *, char *))re2::SparseArray<int>::less);
    v3 = v43;
    for ( i = &v43[8 * v42[0] - 8]; i != v3; i -= 8 )
    {
      v5 = *(_DWORD *)i;
      if ( *(_DWORD *)i != *((_DWORD *)this + 3) && v5 != *((_DWORD *)this + 2) )
      {
        re2::Prog::MarkDominator(
          (_DWORD)this,
          v5,
          (unsigned int)v40,
          (unsigned int)v45,
          (__int64)&v36,
          (__int64)v44,
          (__int64)&v38);
        v3 = v43;
      }
    }
    std::vector<int>::vector<int>(v35, v40[0], v2);
    *(_OWORD *)Src_8 = 0LL;
    v32 = 0LL;
    if ( *((_DWORD *)this + 4) )
    {
      if ( (unsigned __int64)*((int *)this + 4) > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector too long");
      std::vector<re2::Prog::Inst>::_Reallocate_exactly(Src_8);
    }
    v6 = v41;
    for ( j = &v41[2 * v40[0]]; v6 != j; j = &v41[2 * v40[0]] )
    {
      *(_DWORD *)(v35[0] + 4LL * v6[1]) = ((char *)Src_8[1] - (char *)Src_8[0]) >> 3;
      re2::Prog::EmitList((__int64)this, *v6, (__int64)v40, Src_8, v44, (__int64)&v38);
      v8 = Src_8[1];
      *((_DWORD *)Src_8[1] - 2) = *((_DWORD *)Src_8[1] - 2) & 7 | *((_DWORD *)Src_8[1] - 2) & 0xFFFFFFF0 | 8;
      re2::Prog::ComputeHints(
        v6[1],
        (__int64 *)Src_8,
        *(_DWORD *)(v35[0] + 4LL * v6[1]),
        (signed __int64)((__int64)v8 - (unsigned __int64)Src_8[0]) >> 3);
      v6 += 2;
    }
    v9 = v35[0];
    *((_DWORD *)this + 10) = (v35[1] - v35[0]) >> 2;
    *(_OWORD *)((char *)this + 44) = 0LL;
    *(_OWORD *)((char *)this + 60) = 0LL;
    v10 = Src_8[0];
    v11 = ((char *)Src_8[1] - (char *)Src_8[0]) >> 3;
    if ( (int)v11 > 0 )
    {
      v12 = (int *)Src_8[0];
      v13 = (unsigned int)v11;
      do
      {
        v14 = *v12;
        v15 = *v12 & 7;
        if ( v15 != 1 )
        {
          v14 = v15 | (8 * (((*v12 & 8) != 0) | (2 * *(_DWORD *)(v9 + 4 * ((unsigned __int64)(unsigned int)*v12 >> 4)))));
          *v12 = v14;
        }
        ++*((_DWORD *)this + (v14 & 7) + 11);
        v12 += 2;
        --v13;
        v9 = v35[0];
      }
      while ( v13 );
    }
    v16 = *((_DWORD *)this + 3);
    if ( v16 )
    {
      v17 = v16 == *((_DWORD *)this + 2);
      *((_DWORD *)this + 3) = *(_DWORD *)(v9 + 4);
      if ( v17 )
        v18 = *(_DWORD *)(v9 + 4);
      else
        v18 = *(_DWORD *)(v9 + 8);
      *((_DWORD *)this + 2) = v18;
    }
    *((_DWORD *)this + 4) = v11;
    v19 = (int *)re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v33, v11);
    v20 = v19;
    v21 = (int *)((char *)this + 96);
    if ( (int *)((char *)this + 96) != v19 )
    {
      v22 = *((_QWORD *)v19 + 1);
      *((_QWORD *)v19 + 1) = 0LL;
      v23 = (char *)*((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v22;
      if ( v23 )
        std::_Deallocate<16,0>(v23, 8LL * *v21);
      *v21 = *v20;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v33);
    memmove_0(*((void **)this + 13), v10, 8LL * *((int *)this + 4));
    v24 = *((_DWORD *)this + 4);
    if ( v24 <= 512 )
    {
      size_of = std::_Get_size_of_n<2>(*((int *)this + 4));
      v26 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      LODWORD(v33) = v24;
      v34 = v26;
      v27 = (int *)((char *)this + 80);
      if ( (__int64 *)((char *)this + 80) != &v33 )
      {
        v34 = 0LL;
        v28 = (char *)*((_QWORD *)this + 11);
        *((_QWORD *)this + 11) = v26;
        if ( v28 )
          std::_Deallocate<16,0>(v28, 2LL * *v27);
        *v27 = v24;
      }
      std::unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>::~unique_ptr<unsigned short [0],re2::PODArray<unsigned short>::Deleter>((int *)&v33);
      memset_0(*((void **)this + 11), 255, 2LL * *((int *)this + 4));
      for ( k = 0; k < *((_DWORD *)this + 10); ++k )
        *(_WORD *)(*((_QWORD *)this + 11) + 2LL * *(int *)(v35[0] + 4LL * k)) = k;
    }
    if ( v10 )
      std::_Deallocate<16,0>((char *)v10, (v32 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL);
    std::vector<unsigned int>::_Tidy((__int64)v35);
    re2::SparseArray<int>::~SparseArray<int>((__int64)v42);
    v30 = (char *)v36;
    if ( (_QWORD)v36 )
    {
      std::_Destroy_range<std::allocator<std::vector<int>>>(v36, *((__int64 *)&v36 + 1));
      std::_Deallocate<16,0>(v30, 8 * ((v37 - (__int64)v30) >> 3));
    }
    re2::SparseArray<int>::~SparseArray<int>((__int64)v45);
    re2::SparseArray<int>::~SparseArray<int>((__int64)v40);
    std::vector<unsigned int>::_Tidy((__int64)&v38);
    re2::SparseSetT<void>::~SparseSetT<void>((__int64)v44);
  }
}
