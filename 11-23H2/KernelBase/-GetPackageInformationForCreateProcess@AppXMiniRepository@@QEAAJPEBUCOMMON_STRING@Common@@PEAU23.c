/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000EC48
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F0FC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18000F7F8 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18000F830 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000F8D0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18002B544 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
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
  unsigned int v7; // r15d
  BYTE *v8; // rsi
  unsigned int v9; // r13d
  int v10; // eax
  signed int v11; // ebx
  __int64 v12; // rdi
  int v13; // r14d
  LPBYTE v14; // r12
  int v15; // eax
  LSTATUS Value; // eax
  unsigned int v17; // ecx
  bool v18; // zf
  unsigned int v19; // r14d
  unsigned int v20; // edi
  LSTATUS v21; // eax
  bool v22; // sf
  int v23; // eax
  int v24; // eax
  signed int v25; // eax
  ULONG v26; // ebx
  void *v27; // rdi
  AppXMiniRepository *v28; // rcx
  int v29; // eax
  struct Common::COMMON_STRING *v30; // rcx
  unsigned int *v31; // rax
  int *v32; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  BYTE *v36; // rcx
  int v37; // eax
  struct _SID_AND_ATTRIBUTES *v38; // rcx
  int lpData; // [rsp+20h] [rbp-60h]
  int lpDataa; // [rsp+20h] [rbp-60h]
  int lpDatab; // [rsp+20h] [rbp-60h]
  int lpDatac; // [rsp+20h] [rbp-60h]
  int v43; // [rsp+30h] [rbp-50h] BYREF
  int v44; // [rsp+34h] [rbp-4Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  struct _SID_AND_ATTRIBUTES *v46; // [rsp+40h] [rbp-40h] BYREF
  LPBYTE v47[2]; // [rsp+48h] [rbp-38h] BYREF
  int i; // [rsp+58h] [rbp-28h]
  size_t Size; // [rsp+60h] [rbp-20h] BYREF
  BYTE *v50; // [rsp+68h] [rbp-18h]
  unsigned int v51; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *cbData; // [rsp+C8h] [rbp+48h] BYREF
  struct Common::COMMON_STRING *v54; // [rsp+D0h] [rbp+50h]
  void **v55; // [rsp+D8h] [rbp+58h]

  v55 = a4;
  v54 = a3;
  v7 = 0;
  v8 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v46 = 0LL;
  v50 = 0LL;
  LODWORD(Size) = 0;
  v51 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v11 = -2147024809;
    goto LABEL_75;
  }
  v10 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, &v43);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v10,
      lpData);
    goto LABEL_75;
  }
  LODWORD(v12) = (_DWORD)cbData;
  *(_OWORD *)v47 = 0LL;
  v13 = 0;
  for ( i = 0; ; v13 = i )
  {
    v14 = v47[1];
    if ( v47[1] )
    {
      v15 = 0;
      if ( v13 )
        v15 = v13 - 1;
      v7 = v15 + 1;
    }
    LODWORD(cbData) = 2 * v7;
    Value = RegQueryValueExW(hKey, L"PackageRootFolder", 0LL, 0LL, v47[1], (LPDWORD)&cbData);
    v11 = Value;
    if ( Value && Value != 234 )
    {
      if ( Value <= 0 )
        goto LABEL_39;
      v11 = (unsigned __int16)Value;
      goto LABEL_68;
    }
    if ( ((unsigned __int8)cbData & 1) != 0 )
    {
      v11 = -2147024883;
      goto LABEL_24;
    }
    v17 = (unsigned int)cbData >> 1;
    if ( (unsigned int)cbData >> 1 )
    {
      if ( !Value && v14 )
      {
        v12 = v17 - 1;
        if ( !*(_WORD *)&v14[2 * v12] )
          goto LABEL_38;
        if ( v17 + 1 <= v7 )
        {
          *(_WORD *)&v14[2 * v17] = 0;
          LODWORD(v12) = v17;
LABEL_38:
          v18 = v11 == 0;
          goto LABEL_15;
        }
        ++v17;
        v11 = 234;
      }
      else
      {
        --v17;
      }
    }
    LODWORD(v12) = v17;
    v18 = v11 == 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11;
LABEL_68:
      v11 |= 0x80070000;
      goto LABEL_38;
    }
LABEL_15:
    if ( v18 && (unsigned int)v12 <= v7 )
      break;
LABEL_39:
    if ( v11 != -2147024662 && (v11 || (unsigned int)v12 <= v7) )
      goto LABEL_24;
    if ( (unsigned int)v12 > 0x7FFF )
    {
      v34 = 659LL;
LABEL_71:
      v11 = -2147016669;
      v35 = 2147950627LL;
LABEL_73:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)v35,
        lpDataa);
LABEL_74:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x357,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v11,
        lpDataa);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v47);
LABEL_75:
      v36 = 0LL;
LABEL_88:
      Common::GlobalHeap::Free(v36);
LABEL_89:
      v38 = 0LL;
LABEL_90:
      Common::GlobalHeap::Free(v38);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
      return (unsigned int)v11;
    }
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v47, v12);
    v7 = 0;
    v11 = v24;
    if ( v24 < 0 )
    {
      v35 = (unsigned int)v24;
      v34 = 660LL;
      goto LABEL_73;
    }
  }
  if ( (unsigned int)v12 > 0x7FFF )
  {
    v34 = 653LL;
    goto LABEL_71;
  }
  if ( v13 )
    v19 = v13 - 1;
  else
    v19 = 0;
  if ( (unsigned int)v12 > v19 )
  {
    v37 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v47, v12);
    v11 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v37,
        lpDataa);
      v14 = v47[1];
      goto LABEL_24;
    }
    v14 = v47[1];
  }
  LODWORD(v47[0]) = v12;
  if ( (_DWORD)v12 )
    *(_WORD *)&v14[2 * (unsigned int)v12] = 0;
  v11 = 0;
LABEL_24:
  if ( v11 < 0 )
    goto LABEL_74;
  v20 = (unsigned int)cbData;
  while ( 2 )
  {
    LODWORD(cbData) = v9;
    v21 = RegQueryValueExW(hKey, L"PackageSid", 0LL, 0LL, v8, (LPDWORD)&cbData);
    v11 = v21;
    if ( v21 > 0 )
      v11 = (unsigned __int16)v21 | 0x80070000;
    if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147024662 )
    {
LABEL_32:
      v22 = v11 < 0;
      if ( v11 )
        goto LABEL_48;
      if ( v20 <= v9 )
        goto LABEL_47;
      goto LABEL_34;
    }
    v20 = (unsigned int)cbData;
    if ( v11 || (unsigned int)cbData > v9 )
    {
      if ( v11 != -2147024662 )
        goto LABEL_32;
LABEL_34:
      if ( v20 > 0x44 )
        goto LABEL_86;
      v23 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v20);
      v11 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x346,
          (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v23,
          lpDatab);
        v8 = v50;
        goto LABEL_87;
      }
      v9 = v51;
      v8 = v50;
      continue;
    }
    break;
  }
  if ( (unsigned int)cbData > 0x44 )
  {
LABEL_86:
    v11 = -2147016669;
    goto LABEL_87;
  }
  v25 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, (unsigned int)cbData);
  v8 = v50;
  v11 = v25;
LABEL_47:
  v22 = v11 < 0;
LABEL_48:
  if ( v22 )
  {
LABEL_87:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35A,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v11,
      lpDatab);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v47);
    v36 = v8;
    goto LABEL_88;
  }
  v26 = Size;
  if ( (unsigned int)Size < 0xC || v26 < RtlLengthSid(v8) || !RtlValidSid(v8) )
  {
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v47);
    Common::GlobalHeap::Free(v8);
    v11 = -2147023559;
    goto LABEL_89;
  }
  cbData = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v26, &cbData);
  v27 = cbData;
  if ( !cbData )
  {
    Common::GlobalHeap::Free(0LL);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v47);
    Common::GlobalHeap::Free(v8);
    v11 = -2147024882;
    goto LABEL_89;
  }
  memcpy_0(cbData, v8, v26);
  v29 = AppXMiniRepository::ReadPackageCapabilities(
          v28,
          (struct Common::RegistryKey *)&hKey,
          v43,
          &v44,
          &v46,
          (unsigned int *)&cbData);
  v11 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36C,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v29,
      lpDatac);
    Common::GlobalHeap::Free(v27);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v47);
    Common::GlobalHeap::Free(v8);
    v38 = v46;
    goto LABEL_90;
  }
  v30 = v54;
  *(_DWORD *)v54 = v47[0];
  v31 = a7;
  *((_QWORD *)v30 + 1) = v14;
  *v31 = (unsigned int)cbData;
  v32 = a5;
  *v55 = v27;
  *v32 = v44;
  *a6 = v46;
  Common::GlobalHeap::Free(0LL);
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(0LL);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return 0LL;
}
