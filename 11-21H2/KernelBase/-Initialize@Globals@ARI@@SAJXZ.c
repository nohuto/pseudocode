/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180033AE0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180007394 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000C9A0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x1800176DC (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD90 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800797B8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18012AB70 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // r15
  ARI::DependencyMiniRepository *v1; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  const wchar_t *Buffer; // r14
  unsigned int *PackageDependencyData; // rcx
  BOOLEAN BitField; // al
  unsigned int v6; // edi
  void *v7; // rdx
  unsigned __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  void *v18; // r9
  signed int v19; // eax
  void *v20; // rdx
  unsigned __int16 **v21; // r9
  signed int v22; // eax
  int Policy_Internal; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int16 **v29; // [rsp+28h] [rbp-E0h]
  bool v30[8]; // [rsp+48h] [rbp-C0h] BYREF
  ARI::DependencyMiniRepository *v31; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  void *v33; // [rsp+60h] [rbp-A8h] BYREF
  const wchar_t *v34; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v36[4]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v37; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v38[128]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v0 = NtCurrentPeb();
  v33 = (void *)-1LL;
  v1 = 0LL;
  v31 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  Buffer = ProcessParameters->CommandLine.Buffer;
  if ( wcsstr(Buffer, L"pwahelper.exe") || wcsstr(Buffer, L"msedge.exe") )
  {
    *(_DWORD *)&v30[4] = 0;
    v29 = (unsigned __int16 **)&v34;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 54LL, &v30[4], &v32);
    v6 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v27 = v6;
      v28 = 70LL;
      goto LABEL_36;
    }
    if ( (unsigned int)dword_180337290 > 5 )
    {
      LODWORD(v32) = ProcessParameters->Flags;
      v29 = (unsigned __int16 **)&v34;
      v34 = Buffer;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v24,
        &unk_18030254F);
    }
  }
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v9 = PackageDependencyData[2];
LABEL_8:
    v10 = ARI::Globals::Initialize(
            (struct ARI::DependencyMiniRepository::_HEADER *)PackageDependencyData,
            v9,
            (const unsigned __int16 *)v1);
    v6 = v10;
    if ( v10 >= 0 )
      goto LABEL_5;
    v27 = (unsigned int)v10;
    v28 = 133LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)v27,
      (int)v29);
    goto LABEL_6;
  }
  BitField = v0->BitField;
  if ( (BitField & 0x10) != 0 )
  {
    if ( (BitField & 2) == 0 )
    {
      *(_DWORD *)&v30[4] = 0;
      v29 = &v37;
      v11 = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v30[4], &v35);
      v6 = v11 | 0x10000000;
      if ( v11 < 0 )
      {
        v27 = v6;
        v28 = 94LL;
        goto LABEL_36;
      }
      if ( *(_DWORD *)&v30[4] == 3604480 )
        goto LABEL_5;
    }
    v35 = 0LL;
    v12 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
            (ARI::ProcessToken::AutoSysAppId *)&v35,
            (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v6 = v12;
    if ( v12 )
    {
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      goto LABEL_35;
    }
    v13 = *(unsigned __int16 **)(*((_QWORD *)&v35 + 1) + 32LL);
    v14 = *v13 >> 1;
    if ( (unsigned int)(v14 + 1) > 0x80 )
    {
      v6 = -2147024774;
      goto LABEL_35;
    }
    v15 = v14;
    memcpy_0(v38, *((const void **)v13 + 1), 2 * v14);
    v38[v15] = 0;
    v30[0] = 0;
    v19 = CheckBuiltInAccountUser(v30, v16, v17, v18);
    v6 = v19;
    if ( v19 < 0 )
    {
      v25 = 111LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v19,
        (int)v29);
      goto LABEL_35;
    }
    if ( v30[0] )
    {
      ARI::Free(0LL, v20);
      v22 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
              (ARI::DependencyMiniRepository *)7,
              (unsigned __int64)L"machine",
              v38,
              (const unsigned __int16 *)&v31,
              v29);
      v6 = v22;
      if ( v22 >= 0 )
        goto LABEL_18;
      v26 = 117LL;
    }
    else
    {
      v22 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v38, (const unsigned __int16 *)&v31, v21);
      v6 = v22;
      if ( v22 >= 0 )
      {
LABEL_18:
        v1 = v31;
        v19 = ARI::DependencyMiniRepository::Open(
                v31,
                v36,
                (unsigned __int64 *)&ProcessParameters->PackageDependencyData,
                &v33,
                (void **)v29);
        v6 = v19;
        if ( v19 >= 0 )
        {
          ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v35);
          PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
          v9 = *(_QWORD *)v36;
          goto LABEL_8;
        }
        v25 = 124LL;
        goto LABEL_33;
      }
      v26 = 121LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)v22,
      (int)v29);
    v1 = v31;
LABEL_35:
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v35);
    goto LABEL_6;
  }
LABEL_5:
  v6 = 0;
LABEL_6:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
  ARI::Free(v1, v7);
  return v6;
}
