/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180089AC4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180089A00 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18008C328 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800D08D0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180089CA0 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18008A2B0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800A2440 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800A2C50 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18055F72C (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  char v5; // di
  unsigned __int16 **DesktopKey; // rax
  char v7; // bl
  unsigned __int16 *v8; // rcx
  unsigned __int64 v9; // r14
  _QWORD *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 v13; // r14
  unsigned __int64 *v14; // r13
  DesktopData *v15; // rcx
  int ShouldSerialize; // eax
  unsigned int v17; // edx
  int DesktopIndex; // eax
  DesktopData *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-50h]
  int v28; // [rsp+20h] [rbp-50h]
  int v29; // [rsp+20h] [rbp-50h]
  int v30; // [rsp+20h] [rbp-50h]
  int v31; // [rsp+20h] [rbp-50h]
  int v32; // [rsp+20h] [rbp-50h]
  int v33; // [rsp+20h] [rbp-50h]
  bool v34[8]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v35; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v36; // [rsp+40h] [rbp-30h]
  _BYTE v37[8]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v38[8]; // [rsp+50h] [rbp-20h] BYREF
  const struct DesktopData *v39; // [rsp+58h] [rbp-18h]
  unsigned __int16 *v40; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v39 = a2;
  LODWORD(v35) = 0;
  if ( a2 && a3 )
  {
    v5 = 1;
    v35 = 0LL;
  }
  else
  {
    v35 = 0LL;
    v5 = 0;
    if ( !a3 )
      goto LABEL_30;
  }
  *a3 = 0LL;
  if ( !v5 )
  {
LABEL_30:
    DesktopKey = (unsigned __int16 **)v37;
    v7 = 2;
    v8 = 0LL;
    goto LABEL_6;
  }
  DesktopKey = (unsigned __int16 **)DesktopData::GetDesktopKey(a2, v38);
  v7 = 1;
  v8 = *DesktopKey;
LABEL_6:
  v36 = v8;
  v40 = v8;
  *DesktopKey = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v37);
  }
  if ( (v7 & 1) != 0 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v38);
  do
  {
    v9 = 0LL;
    v10 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 7) )
    {
      while ( v9 < *((_QWORD *)this + 7) )
      {
        v11 = DesktopData::ResolveLink(*(DesktopData **)(*v10 + 8 * v9), this, v34);
        v12 = v11;
        if ( v11 < 0 )
        {
          v21 = (unsigned int)v11;
          v22 = 486LL;
          goto LABEL_37;
        }
        if ( ++v9 >= *((_QWORD *)this + 7) )
          goto LABEL_14;
      }
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v27);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v29);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL,
        v30);
      v21 = 2147942487LL;
      v22 = 485LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v21,
        v27);
      v23 = 275LL;
      goto LABEL_45;
    }
LABEL_14:
    v34[0] = 0;
    while ( 1 )
    {
      v13 = 0LL;
      if ( !*((_QWORD *)this + 7) )
        break;
      v14 = (unsigned __int64 *)((char *)this + 56);
      while ( 1 )
      {
        if ( v13 >= *v14 )
        {
          v12 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            v27);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL,
            v32);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF3,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x80070057LL,
            v33);
          v24 = 502LL;
LABEL_41:
          v25 = 2147942487LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v25,
            v27);
          v23 = 276LL;
          goto LABEL_45;
        }
        v15 = *(DesktopData **)(*v10 + 8 * v13);
        if ( v15 != v39 )
        {
          ShouldSerialize = DesktopData::ShouldSerialize(v15, &v34[1]);
          v12 = ShouldSerialize;
          if ( ShouldSerialize < 0 )
          {
            v25 = (unsigned int)ShouldSerialize;
            v24 = 506LL;
            goto LABEL_42;
          }
          if ( !v34[1] )
            break;
        }
        if ( ++v13 >= *((_QWORD *)this + 7) )
          goto LABEL_22;
      }
      v34[0] = 1;
      if ( v13 >= *v14 )
      {
        v12 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v27);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v31);
        v24 = 511LL;
        goto LABEL_41;
      }
      v20 = *(DesktopData **)(*v10 + 8 * v13);
      if ( v20 )
        DesktopData::`scalar deleting destructor'(v20, v17);
      *(_QWORD *)(*v10 + 8 * v13) = *(_QWORD *)(*v10 + 8 * *v14 - 8);
      *(_QWORD *)(*v10 + 8 * (*v14)-- - 8) = 0LL;
    }
LABEL_22:
    ;
  }
  while ( v34[0] );
  if ( !v5 )
  {
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v40);
    return 0LL;
  }
  v34[0] = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v36, 0LL, &v35, v34);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v26 = (unsigned int)DesktopIndex;
    v23 = 283LL;
    goto LABEL_46;
  }
  if ( v34[0] )
  {
    if ( a3 )
      *a3 = v35;
    goto LABEL_28;
  }
  OutputDebugStringW(L"Purge totally lost track of the current desktop");
  v12 = -2147467259;
  v23 = 287LL;
LABEL_45:
  v26 = v12;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v26,
    v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v40);
  return v12;
}
