/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370
 * Callers:
 *     KernelBaseDllInitialize @ 0x180041F20 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001E688 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001E6D8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18006E538 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18014EE00 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180159128 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // r13
  __int64 v1; // rdi
  const unsigned __int16 *v2; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  const wchar_t *Buffer; // r14
  unsigned int *PackageDependencyData; // rax
  BOOLEAN BitField; // al
  unsigned int v7; // esi
  void *v8; // rdx
  ARI *v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // eax
  int v13; // eax
  int Policy_Internal; // eax
  __int64 v15; // rdx
  int v16; // eax
  void *v17; // rdx
  unsigned int v18; // ebx
  const void **v19; // rdx
  __int64 v20; // rcx
  void *v21; // rdx
  __int64 v22; // rbx
  int v23; // eax
  void *v24; // rdx
  unsigned __int16 **v25; // r9
  unsigned int v26; // ebx
  void *v27; // rdx
  void *v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  void *v31; // rdx
  signed int v32; // eax
  void *v33; // rdx
  bool v34[8]; // [rsp+48h] [rbp-C0h] BYREF
  void *v35; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR *v36; // [rsp+58h] [rbp-B0h] BYREF
  ARI::DependencyMiniRepository *v37[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v40[4]; // [rsp+80h] [rbp-88h] BYREF
  int v41[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v42[128]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v0 = NtCurrentPeb();
  v1 = -1LL;
  v2 = 0LL;
  v35 = (void *)-1LL;
  v36 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  Buffer = ProcessParameters->CommandLine.Buffer;
  if ( wcsstr(Buffer, L"pwahelper.exe") || wcsstr(Buffer, L"msedge.exe") )
  {
    *(_DWORD *)&v34[4] = 0;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 54LL, &v34[4], &v38, &v39);
    v7 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v15 = 68LL;
      goto LABEL_23;
    }
    if ( (unsigned int)dword_180375290 > 5 )
    {
      LODWORD(v38) = ProcessParameters->Flags;
      v39 = (__int64)Buffer;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)&dword_180375290,
        (int)&dword_18033DCF6,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v34[4]);
    }
  }
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v10 = PackageDependencyData[2];
    goto LABEL_8;
  }
  BitField = v0->BitField;
  if ( (BitField & 0x10) == 0 )
  {
LABEL_5:
    v7 = 0;
LABEL_6:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
    v9 = 0LL;
LABEL_13:
    ARI::Free(v9, v8);
    return v7;
  }
  if ( (BitField & 2) == 0 )
  {
    *(_DWORD *)&v34[4] = 0;
    v13 = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v34[4], v37, v41);
    v7 = v13 | 0x10000000;
    if ( v13 >= 0 )
    {
      if ( *(_DWORD *)&v34[4] == 3604480 )
        goto LABEL_5;
      goto LABEL_24;
    }
    v15 = 92LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)v7);
    goto LABEL_6;
  }
LABEL_24:
  *(_OWORD *)v37 = 0LL;
  v16 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
          (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)v37,
          (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
  v18 = v16;
  if ( v16 )
  {
    if ( v16 > 0 )
      v18 = (unsigned __int16)v16 | 0x80070000;
    ARI::ProcessToken::AutoSysAppId::Close(v37, v17);
    v7 = v18;
    goto LABEL_6;
  }
  v19 = (const void **)*((_QWORD *)v37[1] + 4);
  v20 = *(unsigned __int16 *)v19 >> 1;
  if ( (unsigned int)(v20 + 1) > 0x80 )
  {
    ARI::ProcessToken::AutoSysAppId::Close(v37, v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
    ARI::Free(0LL, v21);
    return 2147942522LL;
  }
  v22 = v20;
  memcpy_0(v42, v19[1], 2 * v20);
  v42[v22] = 0;
  v34[0] = 0;
  v23 = CheckBuiltInAccountUser(v34);
  v26 = v23;
  if ( v23 >= 0 )
  {
    if ( v34[0] )
    {
      ARI::Free(0LL, v24);
      v36 = 0LL;
      v29 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
              (ARI::DependencyMiniRepository *)7,
              (__int64)L"machine",
              v42,
              (unsigned __int16 *)&v36);
      v7 = v29;
      if ( v29 < 0 )
      {
        v30 = 115LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)v29);
        v2 = v36;
LABEL_40:
        ARI::ProcessToken::AutoSysAppId::Close(v37, v31);
        goto LABEL_43;
      }
    }
    else
    {
      v29 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v42, (const unsigned __int16 *)&v36, v25);
      v7 = v29;
      if ( v29 < 0 )
      {
        v30 = 119LL;
        goto LABEL_37;
      }
    }
    v2 = v36;
    v35 = (void *)-1LL;
    v32 = ARI::DependencyMiniRepository::Open(
            v36,
            v40,
            (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
            &v35);
    v7 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v32);
      goto LABEL_40;
    }
    ARI::ProcessToken::AutoSysAppId::Close(v37, v33);
    v10 = *(_QWORD *)v40;
    v1 = (__int64)v35;
LABEL_8:
    v11 = ARI::Globals::Initialize(
            (struct ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData,
            v10,
            v2);
    v7 = v11;
    if ( v11 >= 0 )
    {
      if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle((HANDLE)v1);
      v7 = 0;
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)v11);
LABEL_43:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
LABEL_12:
    v9 = (ARI *)v2;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
    (const char *)(unsigned int)v23);
  ARI::ProcessToken::AutoSysAppId::Close(v37, v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
  ARI::Free(0LL, v28);
  return v26;
}
