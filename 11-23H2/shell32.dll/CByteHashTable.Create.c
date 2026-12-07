/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ
 *     ?_EnsureExtCache@@YAHXZ
 *     ?_EnsureFolderTypeCache@@YAJXZ
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z
 *     ?EnsureFileClassTables@@YA_NXZ
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 result; // rax

  v8 = 31;
  if ( a2 )
  {
    v8 = a2;
  }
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
  {
    *((_DWORD *)this + 8) = a4 + v9 + a3 - (v9 + a3) % a4;
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
  {
    return 2147942934LL;
  }
  result = CTLocalAllocPolicy::Alloc((void *)v8, 64, 8LL * v8, (void **)this + 2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 3) = v8;
  }
  return result;
}
