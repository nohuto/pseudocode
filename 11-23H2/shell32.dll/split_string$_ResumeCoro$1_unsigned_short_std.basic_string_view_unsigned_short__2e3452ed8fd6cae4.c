/*
 * XREFs of split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$make_string_view@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$_String_view_iterator@U?$char_traits@G@std@@@1@0@Z
 *     ?await_suspend@suspend_always@experimental@std@@QEAAXU?$coroutine_handle@X@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
        __int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdx
  void (__fastcall *v5)(__int64); // r13
  __int64 v6; // r14
  __int64 v7; // rcx
  __int16 v8; // ax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LOWORD(v10) = *(_WORD *)(a1 + 8);
  switch ( (__int16)v10 )
  {
    case -1:
    case 1:
    case 3:
    case 5:
    case 7:
      __ExceptionPtrDestroy(a1 - 24);
      if ( *(_WORD *)(a1 + 10) )
      {
        std::_Deallocate<16,0>((void *)(a1 - 32), 0xD1uLL);
      }
      return;
    case 2:
      v2 = *(_QWORD *)(a1 + 145);
      *(_QWORD *)(a1 + 16) = v2;
      v3 = v2;
      goto LABEL_5;
    case 4:
      break;
    case 6:
      goto LABEL_21;
    default:
      __debugbreak();
      return;
  }
  while ( 2 )
  {
    v2 = *(_QWORD *)(a1 + 16) + 2LL * *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 16) = v2 - 2;
    do
    {
      v3 = *(_QWORD *)(a1 + 16) + 2LL;
      *(_QWORD *)(a1 + 16) = v3;
LABEL_5:
      v4 = *(_QWORD *)(a1 + 145) + 2LL * *(_QWORD *)(a1 + 153);
      if ( v3 >= v4 )
      {
        v9 = (__int64)(v4 - v2) >> 1;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            87LL,
            (__int64)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
            (const char *)0x80070216LL,
            v10);
        }
        if ( v9 )
        {
          *(_QWORD *)(a1 + 96) = v2;
          *(_QWORD *)(a1 + 104) = v9;
          *(_QWORD *)(a1 - 32) = a1 + 96;
          *(_BYTE *)(a1 + 112) = 0;
          v8 = 6;
        }
        else
        {
LABEL_21:
          v8 = 0;
          *(_BYTE *)(a1 + 113) = 0;
        }
        goto LABEL_16;
      }
      v5 = *(void (__fastcall **)(__int64))(a1 + 161);
      *(_OWORD *)(a1 + 128) = *(_OWORD *)make_string_view<std::basic_string_view<unsigned short>>(
                                           (_QWORD *)(a1 + 24),
                                           v3,
                                           v4);
      v5(a1 + 40);
    }
    while ( !*(_QWORD *)(a1 + 48) );
    v6 = (__int64)(v3 - v2) >> 1;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        74LL,
        (__int64)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
        (const char *)0x80070216LL,
        v10);
    }
    if ( v6 )
    {
      *(_QWORD *)(a1 + 56) = v2;
      *(_QWORD *)(a1 + 64) = v6;
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 169) )
      {
        continue;
      }
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    break;
  }
  v7 = a1 + 56;
  if ( !v6 )
  {
    v7 = a1 + 72;
  }
  *(_QWORD *)(a1 - 32) = v7;
  *(_BYTE *)(a1 + 88) = 0;
  v8 = 4;
LABEL_16:
  *(_WORD *)(a1 + 8) = v8;
  std::experimental::suspend_always::await_suspend();
}
