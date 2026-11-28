/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C25C
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4F8 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC30 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AC210 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(__m128i *a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 v2; // xmm0_8
  void *v3; // rdi
  void **v4; // r14
  unsigned __int64 v5; // rcx
  void **v6; // rax
  unsigned __int64 v7; // r8
  void **v8; // r15
  void **v9; // rbx
  signed __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // rdx
  void **v13; // rax
  void **v14; // rdx
  unsigned int v15; // ebx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  _BYTE *v18; // rax
  __int64 v20; // rbx
  __int64 size_of; // rax
  void **v22; // rax
  void **v23; // rax
  void **v24; // rax
  __m128i Src; // [rsp+20h] [rbp-40h]
  void *v26[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-20h]
  unsigned __int64 v28; // [rsp+48h] [rbp-18h]

  v1 = 0LL;
  v26[0] = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  Src = *a1;
  v2 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v2 > 7 )
  {
    v20 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v20 = v2 | 7;
      if ( (v2 | 7) < 0xA )
        v20 = 10LL;
    }
    size_of = std::_Get_size_of_n<2>(v20 + 1);
    v3 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v27 = v2;
    v28 = v20;
    memcpy_0(v3, (const void *)Src.m128i_i64[0], 2 * v2);
    *((_WORD *)v3 + v2) = 0;
    v26[0] = v3;
  }
  else
  {
    v27 = v2;
    memmove_0(v26, (const void *)Src.m128i_i64[0], 2 * v2);
    *((_WORD *)v26 + v2) = 0;
    v3 = v26[0];
  }
  v4 = v26;
  v5 = v28;
  if ( v28 >= 8 )
    v4 = (void **)v3;
  v6 = v26;
  if ( v28 >= 8 )
    v6 = (void **)v3;
  v7 = v27;
  v8 = (void **)((char *)v6 + 2 * v27);
  v9 = v26;
  if ( v28 >= 8 )
    v9 = (void **)v3;
  if ( v9 != v8 )
  {
    v10 = (char *)v4 - (char *)v9;
    do
    {
      *(_WORD *)((char *)v9 + v10) = _o_towlower(*(unsigned __int16 *)v9);
      v9 = (void **)((char *)v9 + 2);
    }
    while ( v9 != v8 );
    v5 = v28;
    v7 = v27;
    v3 = v26[0];
  }
  if ( v7 > 2 )
  {
    v11 = 2LL;
    v12 = 0LL;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v14 = v26;
    if ( v5 >= 8 )
      v14 = (void **)v3;
    v15 = -2078137563;
    v16 = 2 * v7;
    if ( v16 )
    {
      do
        v15 = 435 * (*((unsigned __int8 *)v14 + v1++) ^ v15);
      while ( v1 < v16 );
    }
    if ( v5 < 8 )
      return v15;
    v17 = 2 * v5 + 2;
    v18 = v3;
    if ( v17 < 0x1000
      || (v17 = 2 * v5 + 41, v3 = (void *)*((_QWORD *)v3 - 1), (unsigned __int64)(v18 - (_BYTE *)v3 - 8) <= 0x1F) )
    {
      operator delete(v3, v17);
      return v15;
    }
    _o__invalid_parameter_noinfo_noreturn(v5, v17);
LABEL_34:
    v22 = v26;
    if ( v5 >= 8 )
      v22 = (void **)v3;
    if ( *(_WORD *)((char *)v22 + v12 + 4) == 92 )
    {
      v23 = v26;
      if ( v5 >= 8 )
        v23 = (void **)v3;
      if ( (unsigned __int16)(*(_WORD *)((char *)v23 + v12) - 97) <= 0x19u )
      {
        v24 = v26;
        if ( v5 >= 8 )
          v24 = (void **)v3;
        *(_WORD *)((char *)v24 + v12) = 99;
        v5 = v28;
        v7 = v27;
        v3 = v26[0];
      }
    }
    while ( 1 )
    {
      v12 += 2LL;
      if ( ++v11 >= v7 )
        break;
LABEL_15:
      v13 = v26;
      if ( v5 >= 8 )
        v13 = (void **)v3;
      if ( *(_WORD *)((char *)v13 + v12 + 2) == 58 )
        goto LABEL_34;
    }
  }
}
