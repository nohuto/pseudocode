/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??_GDesktopData@@QEAAPEAXI@Z
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  char v5; // di
  LPVOID *DesktopKey; // rax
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
  int DesktopIndex; // eax
  DesktopData *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int64 v25; // r9
  bool v26[8]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v28; // [rsp+40h] [rbp-30h]
  void *v29; // [rsp+48h] [rbp-28h] BYREF
  void *v30; // [rsp+50h] [rbp-20h] BYREF
  const struct DesktopData *v31; // [rsp+58h] [rbp-18h]
  unsigned __int16 *v32; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v31 = a2;
  LODWORD(v27) = 0;
  if ( a2 && a3 )
  {
    v5 = 1;
    v27 = 0LL;
  }
  else
  {
    v27 = 0LL;
    v5 = 0;
    if ( !a3 )
    {
      goto LABEL_30;
    }
  }
  *a3 = 0LL;
  if ( !v5 )
  {
LABEL_30:
    DesktopKey = &v29;
    v7 = 2;
    v8 = 0LL;
    goto LABEL_6;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, &v30);
  v7 = 1;
  v8 = (unsigned __int16 *)*DesktopKey;
LABEL_6:
  v28 = v8;
  v32 = v8;
  *DesktopKey = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
  }
  if ( (v7 & 1) != 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
  }
  do
  {
    v9 = 0LL;
    v10 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 7) )
    {
      while ( v9 < *((_QWORD *)this + 7) )
      {
        v11 = DesktopData::ResolveLink(*(DesktopData **)(*v10 + 8 * v9), this, v26);
        v12 = v11;
        if ( v11 < 0 )
        {
          v20 = (unsigned int)v11;
          v21 = 486LL;
          goto LABEL_37;
        }
        if ( ++v9 >= *((_QWORD *)this + 7) )
        {
          goto LABEL_14;
        }
      }
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        243LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL);
      v20 = 2147942487LL;
      v21 = 485LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v20);
      v22 = 275LL;
      goto LABEL_45;
    }
LABEL_14:
    v26[0] = 0;
    while ( 1 )
    {
      v13 = 0LL;
      if ( !*((_QWORD *)this + 7) )
      {
        break;
      }
      v14 = (unsigned __int64 *)((char *)this + 56);
      while ( 1 )
      {
        if ( v13 >= *v14 )
        {
          v12 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            82LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            23LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x80070057LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            243LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)0x80070057LL);
          v23 = 502LL;
LABEL_41:
          v24 = 2147942487LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v24);
          v22 = 276LL;
          goto LABEL_45;
        }
        v15 = *(DesktopData **)(*v10 + 8 * v13);
        if ( v15 != v31 )
        {
          ShouldSerialize = DesktopData::ShouldSerialize(v15, &v26[1]);
          v12 = ShouldSerialize;
          if ( ShouldSerialize < 0 )
          {
            v24 = (unsigned int)ShouldSerialize;
            v23 = 506LL;
            goto LABEL_42;
          }
          if ( !v26[1] )
          {
            break;
          }
        }
        if ( ++v13 >= *((_QWORD *)this + 7) )
        {
          goto LABEL_22;
        }
      }
      v26[0] = 1;
      if ( v13 >= *v14 )
      {
        v12 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          30LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v23 = 511LL;
        goto LABEL_41;
      }
      v19 = *(DesktopData **)(*v10 + 8 * v13);
      if ( v19 )
      {
        DesktopData::`scalar deleting destructor'(v19);
      }
      *(_QWORD *)(*v10 + 8 * v13) = *(_QWORD *)(*v10 + 8 * *v14 - 8);
      *(_QWORD *)(*v10 + 8 * (*v14)-- - 8) = 0LL;
    }
LABEL_22:
    ;
  }
  while ( v26[0] );
  if ( !v5 )
  {
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
    return 0LL;
  }
  v26[0] = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v28, 0LL, &v27, v26);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v25 = (unsigned int)DesktopIndex;
    v22 = 283LL;
    goto LABEL_46;
  }
  if ( v26[0] )
  {
    if ( a3 )
    {
      *a3 = v27;
    }
    goto LABEL_28;
  }
  OutputDebugStringW(L"Purge totally lost track of the current desktop");
  v12 = -2147467259;
  v22 = 287LL;
LABEL_45:
  v25 = v12;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
  return v12;
}
