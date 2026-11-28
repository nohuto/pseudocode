/*
 * XREFs of ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x18028CED8
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x18028CE44 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x18028CED8 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x18028CED8 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x18028DB7C (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x18028E1CC (-IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::AddSuffixRecursive(re2::Compiler *this, unsigned int a2, int a3)
{
  unsigned int v4; // r12d
  __int64 v6; // r14
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // edx
  int v10; // ebp
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rcx
  char v16; // r9
  __int16 v17; // r10
  int v18; // edx
  int v19; // eax
  bool v20; // zf
  __int64 v21; // r9
  __int64 v22; // rbx
  int v23; // r15d
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // [rsp+20h] [rbp-38h] BYREF
  int v28; // [rsp+24h] [rbp-34h]

  v4 = a2;
  re2::Compiler::FindByteRange(this, &v27, a2, (unsigned int)a3);
  v6 = v27;
  if ( !v27 )
  {
    result = re2::Compiler::AllocInst(this, 1);
    if ( (int)result >= 0 )
    {
      v8 = *((_QWORD *)this + 11);
      v9 = (*(_DWORD *)(v8 + 8LL * (int)result) >> 3) & 1;
      *(_DWORD *)(v8 + 8LL * (int)result + 4) = a3;
      *(_DWORD *)(v8 + 8LL * (int)result) = 8 * ((2 * v4) | v9);
      return result;
    }
    return 0LL;
  }
  if ( v28 )
  {
    v11 = *((_QWORD *)this + 11);
    if ( (v28 & 1) != 0 )
      v10 = *(_DWORD *)(v11 + 8LL * v27 + 4);
    else
      v10 = *(_DWORD *)(v11 + 8LL * v27) >> 4;
  }
  else
  {
    v10 = v4;
  }
  if ( re2::Compiler::IsCachedRuneByteSuffix(this, v10) )
  {
    v12 = re2::Compiler::AllocInst(this, 1);
    v13 = v12;
    if ( v12 < 0 )
      return 0LL;
    v14 = *((_QWORD *)this + 11);
    v15 = v10;
    v10 = v12;
    v16 = *(_BYTE *)(v14 + 8 * v15 + 5);
    v17 = *(_WORD *)(v14 + 8 * v15 + 6) & 1;
    v18 = (*(_DWORD *)(v14 + 8LL * v12) >> 3) & 1;
    v19 = 2 * (*(_DWORD *)(v14 + 8 * v15) >> 4);
    *(_BYTE *)(v14 + 8 * v13 + 4) = *(_BYTE *)(v14 + 8 * v15 + 4);
    *(_BYTE *)(v14 + 8 * v13 + 5) = v16;
    *(_WORD *)(v14 + 8 * v13 + 6) = v17;
    v20 = v28 == 0;
    *(_DWORD *)(v14 + 8 * v13) = (8 * (v19 | v18)) | 2;
    if ( v20 )
    {
      v4 = v13;
    }
    else
    {
      v21 = *((_QWORD *)this + 11);
      if ( (v28 & 1) != 0 )
        *(_DWORD *)(v21 + 8 * v6 + 4) = v13;
      else
        *(_DWORD *)(v21 + 8 * v6) = *(_DWORD *)(v21 + 8 * v6) & 7 | (8
                                                                   * ((2 * v13) | (*(_DWORD *)(v21 + 8 * v6) >> 3) & 1));
    }
  }
  v22 = *((_QWORD *)this + 11);
  v23 = *(_DWORD *)(v22 + 8LL * a3) >> 4;
  if ( !re2::Compiler::IsCachedRuneByteSuffix(this, a3) )
  {
    *(_DWORD *)(v22 + 8LL * a3) = 0;
    *(_DWORD *)(*((_QWORD *)this + 11) + 8LL * a3 + 4) = 0;
    --*((_DWORD *)this + 24);
    v22 = *((_QWORD *)this + 11);
  }
  v24 = re2::Compiler::AddSuffixRecursive(this, *(_DWORD *)(v22 + 8LL * v10) >> 4, v23);
  if ( !v24 )
    return 0LL;
  v25 = *((_QWORD *)this + 11);
  v26 = (2 * v24) | (*(_DWORD *)(v25 + 8LL * v10) >> 3) & 1;
  result = v4;
  *(_DWORD *)(v25 + 8LL * v10) = *(_DWORD *)(v25 + 8LL * v10) & 7 | (8 * v26);
  return result;
}
