/*
 * XREFs of ??R_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@QEBA@PEAVCCallback@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x1801494C0
 * Callers:
 *     ??$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@?$CSingletonHelper@W4PITREvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4127ae888e6dd500888c4382ebabb5da_@@@Z @ 0x180148C9C (--$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@-$CSingletonHelper@W4PITREvent@DataModel.c)
 *     ??$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@Z @ 0x1801FA9A0 (--$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ??$_Notify@V_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@Z @ 0x18021D55C (--$_Notify@V_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@-$CSingletonHelper@W4AeroSnapNotificatio.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall _lambda_e289abcef5faba30f4f0fe4dfe471deb_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rax
  int result; // eax

  v4 = (const WCHAR *)(**(__int64 (__fastcall ***)(__int64))a2)(a2);
  result = CompareStringOrdinal(*(LPCWCH *)a1, -1, v4, -1, 0);
  if ( result == 2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 8LL))(a2, **(unsigned int **)(a1 + 8));
  return result;
}
