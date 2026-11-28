/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x180019570 (AppXGetPackageSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019F48 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A7F8 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CD9C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001CDD4 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        int *a5,
        struct _SID_AND_ATTRIBUTES **a6,
        unsigned int *a7)
{
  struct _SID_AND_ATTRIBUTES *v7; // rdi
  BYTE *lpData; // r14
  unsigned int v9; // r12d
  int v11; // eax
  signed int v12; // esi
  int v13; // eax
  unsigned __int16 *v14; // r15
  unsigned int v15; // ebx
  signed int StringValue; // eax
  int v17; // eax
  unsigned int v18; // ebx
  LSTATUS Value; // eax
  bool v20; // sf
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  int v24; // eax
  ULONG v25; // ebx
  ULONG v26; // esi
  void *v27; // r12
  void *v28; // rbx
  AppXMiniRepository *v29; // rcx
  int v30; // eax
  unsigned int *v31; // rcx
  int *v32; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // [rsp+30h] [rbp-50h] BYREF
  int v37; // [rsp+34h] [rbp-4Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  struct _SID_AND_ATTRIBUTES *v39; // [rsp+40h] [rbp-40h] BYREF
  size_t Size; // [rsp+48h] [rbp-38h] BYREF
  BYTE *v41; // [rsp+50h] [rbp-30h]
  unsigned int v42; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v43[2]; // [rsp+60h] [rbp-20h] BYREF
  int i; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *cbData; // [rsp+C8h] [rbp+48h] BYREF
  void **v47; // [rsp+D8h] [rbp+58h]

  v47 = a4;
  hKey = 0LL;
  v7 = 0LL;
  LODWORD(Size) = 0;
  lpData = 0LL;
  v9 = 0;
  v39 = 0LL;
  v41 = 0LL;
  v42 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v12 = -2147024809;
    goto LABEL_45;
  }
  v11 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, &v36);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x348,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_45;
  }
  v13 = 0;
  *(_OWORD *)v43 = 0LL;
  for ( i = 0; ; v13 = i )
  {
    v14 = v43[1];
    if ( v43[1] )
    {
      v22 = v13 ? v13 - 1 : 0;
      v15 = v22 + 1;
    }
    else
    {
      v15 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    v15,
                    (unsigned int *)&cbData,
                    v43[1],
                    0LL);
    v12 = StringValue;
    if ( !StringValue && (unsigned int)cbData <= v15 )
      break;
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)cbData <= v15) )
      goto LABEL_10;
    if ( (unsigned int)cbData > 0x7FFF )
    {
      v34 = 659LL;
LABEL_62:
      v12 = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
      goto LABEL_63;
    }
    v23 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v43, (unsigned int)cbData);
    v12 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x294,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v23);
      v14 = v43[1];
      goto LABEL_63;
    }
  }
  if ( (unsigned int)cbData > 0x7FFF )
  {
    v34 = 653LL;
    goto LABEL_62;
  }
  v17 = Common::StringBuffer::SetLength((Common::StringBuffer *)v43, (unsigned int)cbData);
  v14 = v43[1];
  v12 = v17;
LABEL_10:
  if ( v12 < 0 )
  {
LABEL_63:
    v35 = 844LL;
LABEL_64:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_43;
  }
  v18 = (unsigned int)cbData;
  while ( 1 )
  {
    LODWORD(cbData) = v9;
    Value = RegQueryValueExW(hKey, L"PackageSid", 0LL, 0LL, lpData, (LPDWORD)&cbData);
    v12 = Value;
    if ( Value > 0 )
      v12 = (unsigned __int16)Value | 0x80070000;
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147024662 )
      break;
LABEL_18:
    v20 = v12 < 0;
    if ( v12 )
      goto LABEL_35;
    if ( v18 <= v9 )
      goto LABEL_34;
LABEL_20:
    if ( v18 > 0x44 )
      goto LABEL_58;
    v21 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v18);
    v12 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v21);
      lpData = v41;
      goto LABEL_59;
    }
    v9 = v42;
    lpData = v41;
  }
  v18 = (unsigned int)cbData;
  if ( v12 || (unsigned int)cbData > v9 )
  {
    if ( v12 == -2147024662 )
      goto LABEL_20;
    goto LABEL_18;
  }
  if ( (unsigned int)cbData > 0x44 )
  {
LABEL_58:
    v12 = -2147016669;
    goto LABEL_59;
  }
  v24 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, (unsigned int)cbData);
  lpData = v41;
  v12 = v24;
LABEL_34:
  v20 = v12 < 0;
LABEL_35:
  if ( v20 )
  {
LABEL_59:
    v35 = 847LL;
    goto LABEL_64;
  }
  v25 = Size;
  if ( (unsigned int)Size >= 0xC && v25 >= RtlLengthSid(lpData) && RtlValidSid(lpData) )
  {
    cbData = 0LL;
    v26 = v25;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v25, &cbData);
    v27 = cbData;
    v28 = cbData;
    if ( cbData )
    {
      memcpy_0(cbData, lpData, v26);
      v30 = AppXMiniRepository::ReadPackageCapabilities(
              v29,
              (struct Common::RegistryKey *)&hKey,
              v36,
              &v37,
              &v39,
              (unsigned int *)&cbData);
      v12 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x361,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v30);
        v7 = v39;
      }
      else
      {
        v28 = 0LL;
        v31 = a7;
        *(_DWORD *)a3 = v43[0];
        *((_QWORD *)a3 + 1) = v14;
        v14 = 0LL;
        v12 = 0;
        *v31 = (unsigned int)cbData;
        v32 = a5;
        *v47 = v27;
        *v32 = v37;
        *a6 = v39;
      }
    }
    else
    {
      v12 = -2147024882;
    }
    Common::GlobalHeap::Free(v28);
  }
  else
  {
    v12 = -2147023559;
  }
LABEL_43:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
LABEL_45:
  Common::GlobalHeap::Free(lpData);
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v12;
}
