/*
 * XREFs of _lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator() @ 0x18011C770
 * Callers:
 *     _lambda_49f2df331921353e44a022e4fd99e32d_::operator() @ 0x180117A48 (_lambda_49f2df331921353e44a022e4fd99e32d_--operator().c)
 * Callees:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180009B24 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18011CF00 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator()(__int64 a1)
{
  StateSpace *v1; // rbx
  int v3; // eax
  HKEY v4; // rbx
  unsigned int v5; // edi
  PVOID *v6; // rax
  LSTATUS ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(StateSpace **)a1;
  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(v1, 1, &hkey);
  v4 = hkey;
  v5 = v3;
  if ( v3 < 0 )
  {
    if ( v3 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x495,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = *(PVOID **)(a1 + 16);
  LODWORD(hkey) = 8;
  ValueW = RegGetValueW(v4, 0LL, L"LastChange", 8u, 0LL, *v6, (LPDWORD)&hkey);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( v5 == -2147024894 || !StateFileTime::IsValidOverride(**(FILETIME ***)(a1 + 16)) )
  {
LABEL_10:
    **(_BYTE **)(a1 + 8) = 1;
    goto LABEL_11;
  }
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4A4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v5,
      (unsigned __int64)"RegGetValue",
      pvData);
    goto LABEL_12;
  }
LABEL_11:
  v5 = 0;
LABEL_12:
  if ( v4 )
    RegCloseKey(v4);
  return v5;
}
