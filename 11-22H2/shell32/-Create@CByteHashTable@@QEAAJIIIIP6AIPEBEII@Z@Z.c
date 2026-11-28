/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800605F0
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18003071C (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x180033D80 (-_EnsureExtCache@@YAHXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x180035054 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BFFD6 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802D809C (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1802DA3E8 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180351420 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053C09C (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1805ADC80 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  int result; // eax

  v8 = 31;
  if ( a2 )
    v8 = a2;
  *(_QWORD *)this = a6;
  *((_DWORD *)this + 6) = a3;
  v9 = 16;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
  {
    v9 = a5 - 0x10 % a5 + 16;
    *((_DWORD *)this + 7) = v9;
  }
  *((_DWORD *)this + 8) = v9 + a3;
  if ( (v9 + a3) % a4 )
    *((_DWORD *)this + 8) = a4 + v9 + a3 - (v9 + a3) % a4;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return -2147024362;
  result = CTLocalAllocPolicy::Alloc((void *)v8, 0x40u, 8LL * v8, (void **)this + 2);
  if ( result >= 0 )
    *((_DWORD *)this + 3) = v8;
  return result;
}
