/*
 * XREFs of ??1Compiler@re2@@UEAA@XZ @ 0x1802C9B04
 * Callers:
 *     ??_GCompiler@re2@@UEAAPEAXI@Z @ 0x1802C9BB0 (--_GCompiler@re2@@UEAAPEAXI@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802CA83C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     _re2::Compiler::Compile_::_1_::dtor$0 @ 0x1803695C9 (_re2--Compiler--Compile_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??_GProg@re2@@QEAAPEAXI@Z @ 0x1802C4E20 (--_GProg@re2@@QEAAPEAXI@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802C99E0 (--1-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$allo.c)
 */

void __fastcall re2::Compiler::~Compiler(re2::Compiler *this)
{
  re2::Prog *v2; // rcx

  *(_QWORD *)this = &re2::Compiler::`vftable';
  v2 = (re2::Prog *)*((_QWORD *)this + 7);
  if ( v2 )
    re2::Prog::`scalar deleting destructor'(v2);
  std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>((__int64)this + 112);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)this + 20);
  re2::Regexp::Walker<re2::Frag>::~Walker<re2::Frag>(this);
}
