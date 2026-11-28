/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DB5E4
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800D6498 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800D64D0 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801BF650 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F1414 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005FD68 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800D6750 (--$_Emplace_reallocate@Vblob@bond@@@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QE.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D6B94 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  void *result; // rax
  __int64 v9; // rdx
  int v10; // r8d
  unsigned int v11; // esi
  char *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r9
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  volatile signed __int32 *v24; // rax
  void *v25; // rcx
  volatile signed __int32 *v26; // [rsp+28h] [rbp-38h] BYREF
  char v27[8]; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-28h] BYREF
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v30; // [rsp+48h] [rbp-18h] BYREF
  __int64 v31; // [rsp+50h] [rbp-10h]
  int v32; // [rsp+58h] [rbp-8h]

  v6 = *(unsigned int *)(a1 + 28);
  v7 = (unsigned int)(*(_DWORD *)(a1 + 24) - v6 - *(_DWORD *)(a1 + 32));
  if ( (unsigned int)v7 > a3 )
    v7 = a3;
  result = memcpy_0((void *)(*(_QWORD *)(a1 + 48) + v6), a2, (unsigned int)v7);
  v10 = v7 + *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 28) = v10;
  if ( a3 != (_DWORD)v7 )
  {
    v11 = a3 - v7;
    v12 = &a2[v7];
    if ( v10 )
    {
      v13 = *(unsigned int *)(a1 + 32);
      v14 = *(_QWORD *)(a1 + 8);
      v29 = v14;
      v15 = *(volatile signed __int32 **)(a1 + 16);
      v30 = v15;
      if ( v15 )
        _InterlockedIncrement(v15 + 2);
      v31 = v14 + v13;
      v32 = v10;
      v16 = *(_QWORD *)(a1 + 64);
      if ( v16 == *(_QWORD *)(a1 + 72) )
      {
        std::vector<bond::blob>::_Emplace_reallocate<bond::blob>(
          (const struct bond::blob **)(a1 + 56),
          (const struct bond::blob *)v16,
          (__int64)&v29);
      }
      else
      {
        *(_QWORD *)v16 = v14;
        v30 = 0LL;
        *(_QWORD *)(v16 + 8) = v15;
        v29 = 0LL;
        *(_QWORD *)(v16 + 16) = v14 + v13;
        *(_DWORD *)(v16 + 24) = v10;
        v31 = 0LL;
        v32 = 0;
        *(_QWORD *)(a1 + 64) += 32LL;
      }
      boost::detail::shared_count::~shared_count(&v30);
    }
    v17 = *(_DWORD *)(a1 + 24);
    if ( v17 )
      v18 = v17 >> 1;
    else
      v18 = 4096;
    v19 = v18 + v17;
    v20 = v11;
    if ( v19 >= v11 )
      v20 = v19;
    *(_DWORD *)(a1 + 24) = v20;
    v21 = (__int64 *)sfl::allocate_array<char,std::allocator<char>>((__int64)v27, v9, v20);
    v22 = *v21;
    v23 = v21[1];
    v21[1] = 0LL;
    *v21 = 0LL;
    *(_QWORD *)(a1 + 8) = v22;
    v24 = *(volatile signed __int32 **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v23;
    v26 = v24;
    boost::detail::shared_count::~shared_count(&v26);
    boost::detail::shared_count::~shared_count(&v28);
    *(_DWORD *)(a1 + 32) = 0;
    v25 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v25;
    *(_DWORD *)(a1 + 28) = v11;
    return memcpy_0(v25, v12, v11);
  }
  return result;
}
