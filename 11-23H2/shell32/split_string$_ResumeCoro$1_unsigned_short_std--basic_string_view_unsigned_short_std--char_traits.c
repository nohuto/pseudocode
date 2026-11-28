/*
 * XREFs of split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_ @ 0x180120740
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_string_view@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$_String_view_iterator@U?$char_traits@G@std@@@1@0@Z @ 0x1804937CC (--$make_string_view@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@@YA-AV-$basic_string_view.c)
 *     ?await_suspend@suspend_always@experimental@std@@QEAAXU?$coroutine_handle@X@23@@Z @ 0x180495648 (-await_suspend@suspend_always@experimental@std@@QEAAXU-$coroutine_handle@X@23@@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
        wil::details::in1diag3 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::in1diag3 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // rdx
  void (__fastcall *v10)(char *); // r13
  __int64 v11; // r14
  __int16 v12; // ax
  int v13; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = a1;
  LOWORD(v13) = *((_WORD *)a1 + 4);
  v5 = (__int64)&_ImageBase;
  switch ( (__int16)v13 )
  {
    case -1:
    case 1:
    case 3:
    case 5:
    case 7:
      __ExceptionPtrDestroy((char *)a1 - 24);
      if ( *((_WORD *)v4 + 5) )
        std::_Deallocate<16,0>((char *)v4 - 32, 0xD1uLL);
      return;
    case 2:
      v6 = *(_QWORD *)((char *)a1 + 145);
      *((_QWORD *)a1 + 2) = v6;
      v7 = v6;
      v8 = -1LL;
      goto LABEL_6;
    case 4:
      v8 = -1LL;
      break;
    case 6:
      goto LABEL_28;
    default:
      __debugbreak();
      return;
  }
  while ( 2 )
  {
    v6 = *((_QWORD *)v4 + 2) + 2LL * *((_QWORD *)v4 + 6);
    *((_QWORD *)v4 + 2) = v6 - 2;
    do
    {
      v7 = *((_QWORD *)v4 + 2) + 2LL;
      *((_QWORD *)v4 + 2) = v7;
LABEL_6:
      v9 = *(_QWORD *)((char *)v4 + 145) + 2LL * *(_QWORD *)((char *)v4 + 153);
      if ( v7 >= v9 )
      {
        v5 = (__int64)(v9 - v6) >> 1;
        if ( v5 >= 0 )
          v8 = v5;
        a4 = 0LL;
        if ( v5 < 0 )
          a4 = 2147942934LL;
        a1 = retaddr;
        if ( v5 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x57,
            (int)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
            (const char *)a4,
            v13);
        if ( v8 )
        {
          *((_QWORD *)v4 + 12) = v6;
          *((_QWORD *)v4 + 13) = v8;
          *((_QWORD *)v4 - 4) = (char *)v4 + 96;
          *((_BYTE *)v4 + 112) = 0;
          v12 = 6;
        }
        else
        {
LABEL_28:
          v12 = 0;
          *((_BYTE *)v4 + 113) = 0;
        }
        goto LABEL_19;
      }
      v10 = *(void (__fastcall **)(char *))((char *)v4 + 161);
      *((_OWORD *)v4 + 8) = *(_OWORD *)make_string_view<std::basic_string_view<unsigned short>>((char *)v4 + 24, v7, v9);
      v10((char *)v4 + 40);
    }
    while ( !*((_QWORD *)v4 + 6) );
    v5 = -1LL;
    v11 = (__int64)(v7 - v6) >> 1;
    if ( v11 >= 0 )
      v5 = v11;
    a4 = 0LL;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A,
        (int)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
        (const char *)0x80070216LL,
        v13);
    if ( v5 )
    {
      *((_QWORD *)v4 + 7) = v6;
      *((_QWORD *)v4 + 8) = v5;
    }
    else
    {
      if ( !*((_BYTE *)v4 + 169) )
        continue;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 10) = 0LL;
    }
    break;
  }
  a1 = (wil::details::in1diag3 *)((char *)v4 + 56);
  if ( !v5 )
    a1 = (wil::details::in1diag3 *)((char *)v4 + 72);
  *((_QWORD *)v4 - 4) = a1;
  *((_BYTE *)v4 + 88) = 0;
  v12 = 4;
LABEL_19:
  *((_WORD *)v4 + 4) = v12;
  std::experimental::suspend_always::await_suspend(a1, v5, a3, a4);
}
