/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035808 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4 (-DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801BE9CC (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C53C0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18002C1E8 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  char v15; // [rsp+28h] [rbp-30h]

  v3 = a1;
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v6 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(&v14, a1);
  if ( v15 )
  {
    v8 = *v3;
    v9 = *(int *)(*v3 + 4);
    if ( (*(_DWORD *)((_BYTE *)v3 + v9 + 24) & 0x1C0) != 0x40 )
    {
      while ( v7 > 0 )
      {
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(
                  *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                  *(unsigned __int16 *)((char *)v3 + *(int *)(*v3 + 4) + 88));
        }
        catch ( ... )
        {
          LOBYTE(v11) = 1;
          std::basic_ios<unsigned short>::setstate((char *)a1 + *(int *)(*a1 + 4), 4LL, v11);
          v3 = a1;
          v4 = 0;
          goto LABEL_21;
        }
        if ( v10 == -1 )
          goto LABEL_18;
        --v7;
      }
      v8 = *v3;
    }
    if ( std::basic_streambuf<unsigned short>::sputn(*(__int64 *)((char *)v3 + *(int *)(v8 + 4) + 72), a2, v5) == v5 )
    {
      while ( v7 > 0 )
      {
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 72),
                                 *(unsigned __int16 *)((char *)v3 + *(int *)(*v3 + 4) + 88)) == 0xFFFF )
          goto LABEL_18;
        --v7;
      }
    }
    else
    {
LABEL_18:
      v4 = 4;
    }
    *(__int64 *)((char *)v3 + *(int *)(*v3 + 4) + 40) = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_21:
  std::basic_ios<unsigned short>::setstate((char *)v3 + *(int *)(*v3 + 4), v4, 0LL);
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(v14);
  v12 = *(_QWORD *)(*(int *)(*(_QWORD *)v14 + 4LL) + v14 + 72);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v3;
}
