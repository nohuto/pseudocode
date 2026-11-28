/*
 * XREFs of ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x1801A99C0
 * Callers:
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18002C1E8 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 *__fastcall std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+28h] [rbp-30h]

  v6 = 0;
  v7 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40);
  if ( v7 <= 0 || v7 <= a3 )
    v8 = 0LL;
  else
    v8 = v7 - a3;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v12, a1);
  if ( v13 )
  {
    v9 = *a1;
    if ( (*(_DWORD *)((_BYTE *)a1 + *(int *)(*a1 + 4) + 24) & 0x1C0) != 0x40 )
    {
      while ( v8 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72),
                                 *(unsigned __int16 *)((char *)a1 + *(int *)(*a1 + 4) + 88)) == 0xFFFF )
        {
          v6 = 4;
          goto LABEL_11;
        }
        --v8;
      }
      v9 = *a1;
    }
    if ( std::basic_streambuf<unsigned short>::sputn(*(__int64 *)((char *)a1 + *(int *)(v9 + 4) + 72), a2, a3) == a3 )
    {
LABEL_11:
      while ( v8 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72),
                                 *(unsigned __int16 *)((char *)a1 + *(int *)(*a1 + 4) + 88)) == 0xFFFF )
        {
          v6 |= 4u;
          break;
        }
        --v8;
      }
    }
    else
    {
      v6 = 4;
    }
    *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0LL;
  }
  else
  {
    v6 = 4;
  }
  std::basic_ios<unsigned short>::setstate((char *)a1 + *(int *)(*a1 + 4), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(v12);
  v10 = *(_QWORD *)(*(int *)(*(_QWORD *)v12 + 4LL) + v12 + 72);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return a1;
}
