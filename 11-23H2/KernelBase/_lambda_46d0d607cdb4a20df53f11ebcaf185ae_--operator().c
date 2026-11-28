/*
 * XREFs of _lambda_46d0d607cdb4a20df53f11ebcaf185ae_::operator() @ 0x18014C30C
 * Callers:
 *     _lambda_468ca045cb901f55b5aeaf8124e4ae68_::operator() @ 0x180149D4C (_lambda_468ca045cb901f55b5aeaf8124e4ae68_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18014CACC (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_46d0d607cdb4a20df53f11ebcaf185ae_::operator()(__int64 a1)
{
  StateSpace *v1; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  HKEY v5; // rcx
  PVOID *v7; // rax
  HKEY v8; // rbx
  LSTATUS ValueW; // eax
  unsigned int v10; // edi
  const char *pvData; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(StateSpace **)a1;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(v1, 1, &hKey);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = *(PVOID **)(a1 + 16);
    v8 = hKey;
    pcbData = 8;
    ValueW = RegGetValueW(hKey, 0LL, L"LastChange", 8u, 0LL, *v7, &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 == -2147024894 || !StateFileTime::IsValidOverride(**(FILETIME ***)(a1 + 16)) )
    {
      **(_BYTE **)(a1 + 8) = 1;
    }
    else if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x499,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v10,
        (unsigned __int64)"RegGetValue",
        pvData);
      if ( v8 )
        RegCloseKey(v8);
      return v10;
    }
    if ( v8 )
    {
      v5 = v8;
LABEL_19:
      RegCloseKey(v5);
    }
    return 0LL;
  }
  if ( v3 == -2147024894 )
  {
    v5 = hKey;
    **(_BYTE **)(a1 + 8) = 1;
    if ( v5 )
      goto LABEL_19;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48A,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v3);
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
