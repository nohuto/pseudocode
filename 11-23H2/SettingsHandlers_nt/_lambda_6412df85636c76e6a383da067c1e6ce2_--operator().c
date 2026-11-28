/*
 * XREFs of _lambda_6412df85636c76e6a383da067c1e6ce2_::operator() @ 0x1800F7CDC
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1800F9588 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40___ @ 0x1800F63B4 (Concurrency--create_task__lambda_196b92b20d92dee8b83861cebbcfed40___.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x1802565C0 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

__int64 __fastcall lambda_6412df85636c76e6a383da067c1e6ce2_::operator()(__int64 a1)
{
  int IsAppxTheme; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  Concurrency::task_options *v6; // rax
  __int128 v7; // [rsp+20h] [rbp-29h] BYREF
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-11h]
  _BYTE v10[96]; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  char v12; // [rsp+B0h] [rbp+67h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = **(_QWORD **)a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v13, &v12);
  v4 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v12 )
    {
      v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v10, v3);
      *(_QWORD *)&v7 = *(_QWORD *)(a1 + 8);
      *((_QWORD *)&v7 + 1) = *(_QWORD *)a1;
      Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40___(&v8, &v7, (__int64)v6);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme);
    return v4;
  }
}
