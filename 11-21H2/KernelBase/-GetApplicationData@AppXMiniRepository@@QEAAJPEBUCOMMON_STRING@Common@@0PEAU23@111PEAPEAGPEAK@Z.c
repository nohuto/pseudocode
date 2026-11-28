/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012F0FC
 * Callers:
 *     AppXGetApplicationData @ 0x18012D2E0 (AppXGetApplicationData.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A7F8 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x18012EC80 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v10; // rbx
  int v11; // r14d
  int v12; // r13d
  int v13; // eax
  int MultiStringValue; // edi
  __int64 v15; // rdx
  unsigned int v16; // esi
  int StringValue; // eax
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  PVOID v22; // r12
  unsigned int v23; // esi
  int v24; // esi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  PVOID v29; // r15
  unsigned int v30; // esi
  int v31; // esi
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  PVOID v36; // rsi
  unsigned int v37; // r14d
  int v38; // r14d
  int v39; // eax
  const unsigned __int16 *v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  int v43; // eax
  char v44; // r14
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rax
  unsigned __int16 *v48; // rdi
  const unsigned __int16 *v49; // rdx
  int appended; // eax
  struct Common::COMMON_STRING *v51; // rcx
  int v52; // eax
  PVOID v53; // rax
  struct Common::COMMON_STRING *v54; // rcx
  struct Common::COMMON_STRING *v55; // rcx
  struct Common::COMMON_STRING *v56; // rcx
  PVOID v57; // rax
  unsigned __int16 *v58; // rdx
  unsigned __int16 *v60; // [rsp+30h] [rbp-99h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-91h] BYREF
  HKEY v62; // [rsp+40h] [rbp-89h] BYREF
  PVOID v63[2]; // [rsp+48h] [rbp-81h] BYREF
  int v64; // [rsp+58h] [rbp-71h]
  HKEY v65; // [rsp+60h] [rbp-69h] BYREF
  PVOID v66[2]; // [rsp+68h] [rbp-61h] BYREF
  int v67; // [rsp+78h] [rbp-51h]
  PVOID P[2]; // [rsp+80h] [rbp-49h] BYREF
  int v69; // [rsp+90h] [rbp-39h]
  PVOID v70[2]; // [rsp+98h] [rbp-31h] BYREF
  int v71; // [rsp+A8h] [rbp-21h]
  _QWORD v72[10]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]
  unsigned int v74; // [rsp+118h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v75; // [rsp+128h] [rbp+5Fh]

  v75 = a4;
  v62 = 0LL;
  v65 = 0LL;
  hKey = 0LL;
  v10 = 0LL;
  v74 = 0;
  v11 = 0;
  v64 = 0;
  v12 = 0;
  v67 = 0;
  v71 = 0;
  v69 = 0;
  *(_OWORD *)v63 = 0LL;
  *(_OWORD *)v66 = 0LL;
  *(_OWORD *)v70 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
    goto LABEL_116;
  }
  v13 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&v62, (int *)&v60);
  MultiStringValue = v13;
  if ( v13 < 0 )
  {
    v15 = 1036LL;
LABEL_25:
    v21 = (unsigned int)v13;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v16 = 0;
    if ( v63[1] )
    {
      if ( v64 )
        v16 = v64 - 1;
      ++v16;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &v62,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&v60,
                    (unsigned __int16 *)v63[1],
                    0LL);
    MultiStringValue = StringValue;
    if ( !StringValue && (unsigned int)v60 <= v16 )
    {
      if ( (unsigned int)v60 > 0x7FFF )
      {
        v20 = 653LL;
        goto LABEL_112;
      }
      MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)v63, (unsigned int)v60);
LABEL_20:
      if ( MultiStringValue < 0 )
        goto LABEL_114;
      v13 = Common::RegistryKey::OpenSubKey(&v62, L"Applications", 0x20019u, &v65);
      MultiStringValue = v13;
      if ( v13 < 0 )
      {
        v15 = 1042LL;
        goto LABEL_25;
      }
      v13 = Common::RegistryKey::OpenSubKey(&v65, a3[1], 0x20019u, &hKey);
      MultiStringValue = v13;
      if ( v13 < 0 )
      {
        v15 = 1043LL;
        goto LABEL_25;
      }
      while ( 1 )
      {
        v22 = v66[1];
        if ( v66[1] )
        {
          v24 = v11 ? v11 - 1 : 0;
          v23 = v24 + 1;
        }
        else
        {
          v23 = 0;
        }
        v25 = Common::RegistryKey::GetStringValue(
                &hKey,
                L"DisplayName",
                v23,
                (unsigned int *)&v60,
                (unsigned __int16 *)v66[1],
                0LL);
        MultiStringValue = v25;
        if ( !v25 && (unsigned int)v60 <= v23 )
          break;
        if ( v25 != -2147024662 && (v25 || (unsigned int)v60 <= v23) )
          goto LABEL_44;
        if ( (unsigned int)v60 > 0x104 )
        {
          v27 = 659LL;
LABEL_109:
          MultiStringValue = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
          goto LABEL_110;
        }
        v26 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v66, (unsigned int)v60);
        MultiStringValue = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x294,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v26);
          v22 = v66[1];
          goto LABEL_110;
        }
        v11 = v67;
      }
      if ( (unsigned int)v60 > 0x104 )
      {
        v27 = 653LL;
        goto LABEL_109;
      }
      v28 = Common::StringBuffer::SetLength((Common::StringBuffer *)v66, (unsigned int)v60);
      v22 = v66[1];
      MultiStringValue = v28;
LABEL_44:
      if ( MultiStringValue < 0 )
      {
LABEL_110:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x416,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)MultiStringValue);
        goto LABEL_117;
      }
      while ( 1 )
      {
        v29 = P[1];
        if ( P[1] )
        {
          v31 = v12 ? v12 - 1 : 0;
          v30 = v31 + 1;
        }
        else
        {
          v30 = 0;
        }
        v32 = Common::RegistryKey::GetStringValue(
                &hKey,
                L"DefaultStartPage",
                v30,
                (unsigned int *)&v60,
                (unsigned __int16 *)P[1],
                0LL);
        MultiStringValue = v32;
        if ( !v32 && (unsigned int)v60 <= v30 )
          break;
        if ( v32 != -2147024662 && (v32 || (unsigned int)v60 <= v30) )
          goto LABEL_62;
        if ( (unsigned int)v60 > 0x7FFF )
        {
          v34 = 659LL;
LABEL_105:
          MultiStringValue = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
          goto LABEL_106;
        }
        v33 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, (unsigned int)v60);
        MultiStringValue = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x294,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v33);
          v29 = P[1];
          goto LABEL_106;
        }
        v12 = v69;
      }
      if ( (unsigned int)v60 > 0x7FFF )
      {
        v34 = 653LL;
        goto LABEL_105;
      }
      v35 = Common::StringBuffer::SetLength((Common::StringBuffer *)P, (unsigned int)v60);
      v29 = P[1];
      MultiStringValue = v35;
LABEL_62:
      if ( MultiStringValue < 0 )
      {
LABEL_106:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x417,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)MultiStringValue);
        goto LABEL_118;
      }
      while ( 1 )
      {
        v36 = v70[1];
        if ( v70[1] )
        {
          v38 = v71;
          if ( v71 )
            v38 = v71 - 1;
          v37 = v38 + 1;
        }
        else
        {
          v37 = 0;
        }
        v39 = Common::RegistryKey::GetStringValue(
                &hKey,
                L"ApplicationLogo",
                v37,
                (unsigned int *)&v60,
                (unsigned __int16 *)v70[1],
                0LL);
        v40 = (const unsigned __int16 *)(unsigned int)v60;
        MultiStringValue = v39;
        if ( !v39 && (unsigned int)v60 <= v37 )
          break;
        if ( v39 != -2147024662 && (v39 || (unsigned int)v60 <= v37) )
          goto LABEL_79;
        if ( (unsigned int)v60 > 0x7FFF )
        {
          v42 = 659LL;
LABEL_101:
          MultiStringValue = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
          goto LABEL_102;
        }
        v41 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v70, (unsigned int)v60);
        MultiStringValue = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x294,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v41);
          v36 = v70[1];
          goto LABEL_102;
        }
      }
      if ( (unsigned int)v60 > 0x7FFF )
      {
        v42 = 653LL;
        goto LABEL_101;
      }
      v43 = Common::StringBuffer::SetLength((Common::StringBuffer *)v70, (unsigned int)v60);
      v36 = v70[1];
      MultiStringValue = v43;
LABEL_79:
      if ( MultiStringValue < 0 )
      {
LABEL_102:
        v45 = (unsigned int)MultiStringValue;
        v46 = 1048LL;
        goto LABEL_94;
      }
      MultiStringValue = Common::RegistryKey::GetMultiStringValue(&hKey, v40, 0LL, &v74);
      if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
      {
        v60 = 0LL;
        v47 = 2LL * v74;
        if ( !is_mul_ok(v74, 2uLL) )
          v47 = -1LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v47, (void **)&v60);
        v48 = v60;
        if ( !v60 )
        {
          MultiStringValue = -2147024882;
          goto LABEL_119;
        }
        Common::GlobalHeap::Free(0LL);
        v10 = v48;
        appended = Common::RegistryKey::GetMultiStringValue(&hKey, v49, (BYTE *)v48, &v74);
        MultiStringValue = appended;
        if ( appended < 0 )
        {
          v46 = 1056LL;
LABEL_93:
          v45 = (unsigned int)appended;
          goto LABEL_94;
        }
        v44 = 1;
      }
      else
      {
        if ( MultiStringValue != -2147024894 )
        {
          v45 = (unsigned int)MultiStringValue;
          v46 = 1064LL;
LABEL_94:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v46,
            (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)v45);
          goto LABEL_119;
        }
        v44 = 0;
      }
      v72[1] = v63;
      v72[0] = &Common::StringBufferBuilder::`vftable';
      v72[2] = v63;
      appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v72, 92);
      MultiStringValue = appended;
      if ( appended >= 0 )
      {
        v51 = v75;
        v52 = (int)v63[0];
        LODWORD(v63[0]) = 0;
        v64 = 0;
        *(_DWORD *)v75 = v52;
        v53 = v63[1];
        v63[1] = 0LL;
        *((_QWORD *)v51 + 1) = v53;
        v54 = a5;
        *(_DWORD *)a5 = v66[0];
        *((_QWORD *)v54 + 1) = v22;
        v22 = 0LL;
        v55 = a6;
        *(_DWORD *)a6 = v70[0];
        *((_QWORD *)v55 + 1) = v36;
        v36 = 0LL;
        v56 = a7;
        *(_DWORD *)a7 = P[0];
        v57 = v29;
        v29 = 0LL;
        *((_QWORD *)v56 + 1) = v57;
        if ( v44 )
        {
          v58 = v10;
          v10 = 0LL;
          *a9 = v74;
        }
        else
        {
          *a9 = 0;
          v58 = 0LL;
        }
        *a8 = v58;
        goto LABEL_119;
      }
      v46 = 1068LL;
      goto LABEL_93;
    }
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)v60 <= v16) )
      goto LABEL_20;
    if ( (unsigned int)v60 > 0x7FFF )
      break;
    v18 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v63, (unsigned int)v60);
    MultiStringValue = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 660LL;
      goto LABEL_113;
    }
  }
  v20 = 659LL;
LABEL_112:
  MultiStringValue = -2147016669;
  v19 = 2147950627LL;
LABEL_113:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)v19);
LABEL_114:
  v21 = (unsigned int)MultiStringValue;
  v15 = 1039LL;
LABEL_26:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)v21);
LABEL_116:
  v22 = v66[1];
LABEL_117:
  v29 = P[1];
LABEL_118:
  v36 = v70[1];
LABEL_119:
  if ( v29 )
    Common::GlobalHeap::Free(v29);
  if ( v36 )
    Common::GlobalHeap::Free(v36);
  if ( v22 )
    Common::GlobalHeap::Free(v22);
  if ( v63[1] )
    Common::GlobalHeap::Free(v63[1]);
  Common::GlobalHeap::Free(v10);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v65 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v65);
  if ( (unsigned __int64)v62 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v62);
  return (unsigned int)MultiStringValue;
}
