/*
 * XREFs of ??0CRecycleBinManager@@AEAA@XZ @ 0x180086710
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800857F0 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180494EF0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CRecycleBinManager *__fastcall CRecycleBinManager::CRecycleBinManager(CRecycleBinManager *this)
{
  char *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 15) = 0;
  v2 = (char *)this + 64;
  *((_BYTE *)this + 80) = 0;
  v3 = (_QWORD *)((char *)this + 88);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x60uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *v3 = v4;
  *(_OWORD *)(v2 + 40) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  return this;
}
