/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1803E829C
 * Callers:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1800C5840 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800C8EA0 (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$Serializer@V-.c)
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1803E4FC0 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1803E4FF8 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803E5084 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ??$WriteField@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$nullable@_NUno_allocator@detail@bond@@$00@1@@Z @ 0x1803E51FC (--$WriteField@V-$nullable@_NUno_allocator@detail@bond@@$00@bond@@@-$Serializer@V-$CompactBinaryW.c)
 * Callees:
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1803E54E8 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1803E8CA0 (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  void *result; // rax
  __int64 v9; // rdx
  int v10; // r8d
  unsigned int v11; // edi
  char *v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rax
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  boost::detail::sp_counted_base *v23; // rcx
  void *v24; // rcx
  char v25[8]; // [rsp+20h] [rbp-38h] BYREF
  boost::detail::sp_counted_base *v26; // [rsp+28h] [rbp-30h]
  __int64 v27; // [rsp+30h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v28; // [rsp+38h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-18h]
  int v30; // [rsp+48h] [rbp-10h]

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
      v27 = v14;
      v15 = *(volatile signed __int32 **)(a1 + 16);
      v28 = (boost::detail::sp_counted_base *)v15;
      if ( v15 )
        _InterlockedIncrement(v15 + 2);
      v29 = v14 + v13;
      v30 = v10;
      std::vector<bond::blob>::push_back(a1 + 56, &v27);
      if ( v28 )
        boost::detail::sp_counted_base::release(v28);
    }
    v16 = *(_DWORD *)(a1 + 24);
    if ( v16 )
      v17 = v16 >> 1;
    else
      v17 = 4096;
    v18 = v17 + v16;
    v19 = v11;
    if ( v18 >= v11 )
      v19 = v18;
    *(_DWORD *)(a1 + 24) = v19;
    v20 = (__int64 *)sfl::allocate_array<char,std::allocator<char>>((__int64)v25, v9, v19);
    v21 = *v20;
    v22 = v20[1];
    v20[1] = 0LL;
    *v20 = 0LL;
    *(_QWORD *)(a1 + 8) = v21;
    v23 = *(boost::detail::sp_counted_base **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v22;
    if ( v23 )
      boost::detail::sp_counted_base::release(v23);
    if ( v26 )
      boost::detail::sp_counted_base::release(v26);
    *(_DWORD *)(a1 + 32) = 0;
    v24 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v24;
    *(_DWORD *)(a1 + 28) = v11;
    return memcpy_0(v24, v12, v11);
  }
  return result;
}
