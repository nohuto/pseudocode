/*
 * XREFs of ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C9F00
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1802C9E6C (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C9F00 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C9F00 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1802CABAC (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x1802CB1F8 (-IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::AddSuffixRecursive(re2::Compiler *this, unsigned int a2, int a3)
{
  unsigned int v4; // r13d
  __int64 v6; // r15
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // edx
  __int64 *v10; // rdi
  int v11; // r14d
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rcx
  char v17; // r9
  __int16 v18; // r10
  int v19; // edx
  int v20; // eax
  int v21; // edx
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r12
  int v25; // r15d
  int v26; // eax
  int v27; // edx
  int v28; // [rsp+20h] [rbp-38h] BYREF
  int v29; // [rsp+24h] [rbp-34h]

  v4 = a2;
  re2::Compiler::FindByteRange(this, &v28, a2, (unsigned int)a3);
  v6 = v28;
  if ( !v28 )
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
  v10 = (__int64 *)((char *)this + 88);
  if ( v29 )
  {
    v12 = *v10;
    if ( (v29 & 1) != 0 )
      v11 = *(_DWORD *)(v12 + 8LL * v28 + 4);
    else
      v11 = *(_DWORD *)(v12 + 8LL * v28) >> 4;
  }
  else
  {
    v11 = v4;
  }
  if ( re2::Compiler::IsCachedRuneByteSuffix(this, v11) )
  {
    v13 = re2::Compiler::AllocInst(this, 1);
    v14 = v13;
    if ( v13 < 0 )
      return 0LL;
    v15 = *v10;
    v16 = v11;
    v11 = v13;
    v17 = *(_BYTE *)(*v10 + 8 * v16 + 5);
    v18 = *(_WORD *)(*v10 + 8 * v16 + 6) & 1;
    v19 = (*(_DWORD *)(*v10 + 8LL * v13) >> 3) & 1;
    v20 = 2 * (*(_DWORD *)(*v10 + 8 * v16) >> 4);
    *(_BYTE *)(v15 + 8 * v14 + 4) = *(_BYTE *)(*v10 + 8 * v16 + 4);
    v21 = v20 | v19;
    *(_BYTE *)(v15 + 8 * v14 + 5) = v17;
    v22 = v29;
    *(_WORD *)(v15 + 8 * v14 + 6) = v18;
    *(_DWORD *)(v15 + 8 * v14) = (8 * v21) | 2;
    if ( v22 )
    {
      v23 = *v10;
      if ( (v22 & 1) != 0 )
        *(_DWORD *)(v23 + 8 * v6 + 4) = v14;
      else
        *(_DWORD *)(v23 + 8 * v6) = *(_DWORD *)(v23 + 8 * v6) & 7 | (8
                                                                   * ((2 * v14) | (*(_DWORD *)(v23 + 8 * v6) >> 3) & 1));
    }
    else
    {
      v4 = v14;
    }
  }
  v24 = *v10;
  v25 = *(_DWORD *)(*v10 + 8LL * a3) >> 4;
  if ( !re2::Compiler::IsCachedRuneByteSuffix(this, a3) )
  {
    *(_DWORD *)(v24 + 8LL * a3) = 0;
    *(_DWORD *)(*v10 + 8LL * a3 + 4) = 0;
    --*((_DWORD *)this + 24);
  }
  v26 = re2::Compiler::AddSuffixRecursive(this, *(_DWORD *)(*v10 + 8LL * v11) >> 4, v25);
  if ( !v26 )
    return 0LL;
  v27 = (2 * v26) | (*(_DWORD *)(*v10 + 8LL * v11) >> 3) & 1;
  result = v4;
  *(_DWORD *)(*v10 + 8LL * v11) = *(_DWORD *)(*v10 + 8LL * v11) & 7 | (8 * v27);
  return result;
}
