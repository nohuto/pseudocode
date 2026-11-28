/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013BD50
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x180219720 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180219DE8 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800870DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x18013C10C (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        __m128i *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r10
  unsigned __int16 v9; // cx
  int *i; // r9
  __int64 v11; // rdx
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v17; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v15 = v19;
  v8 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>(v19, a4);
  *(_QWORD *)&v16 = v18;
  v9 = 0;
  v18[64] = 0;
  v13 = 0x20000;
  v14 = 0;
  for ( i = &v13; ; v9 = *(_WORD *)i )
  {
    if ( v9 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset position");
      __debugbreak();
      JUMPOUT(0x18013BE69LL);
    }
    *(&v14 + ((unsigned __int64)v9 >> 5)) |= 1 << (v9 & 0x1F);
    i = (int *)((char *)i + 2);
    if ( i == &v14 )
      break;
  }
  v16 = *a2;
  v15 = v16;
  v17 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    &v17,
    0,
    &v15,
    &v16,
    v14,
    a3,
    (__int64)v18,
    v8);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a4,
           v11);
}
