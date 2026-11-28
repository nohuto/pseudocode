/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180096034
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x180058E98 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18005CB68 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180094028 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x18009469C (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180095520 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // r14
  char v7; // r15
  LPVOID *DesktopKey; // rax
  char v9; // bl
  void *v10; // r12
  int v11; // eax
  unsigned int v12; // ebx
  int DesktopIndex; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  bool v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v20[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v6 = 0LL;
  LODWORD(v18) = 0;
  if ( a2 && a3 )
  {
    v7 = 1;
    v18 = 0LL;
  }
  else
  {
    v18 = 0LL;
    v7 = 0;
    if ( !a3 )
      goto LABEL_25;
  }
  *a3 = 0LL;
  if ( !v7 )
  {
LABEL_25:
    DesktopKey = (LPVOID *)v19;
    v9 = 2;
    v10 = 0LL;
    goto LABEL_6;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, v20);
  v9 = 1;
  v10 = *DesktopKey;
LABEL_6:
  v20[1] = v10;
  *DesktopKey = 0LL;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v19);
  }
  if ( (v9 & 1) != 0 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v20);
  do
  {
    v17 = 0;
    if ( *((_QWORD *)this + 7) )
    {
      while ( 1 )
      {
        v11 = DesktopData::ResolveLink(*(DesktopData **)(*((_QWORD *)this + 6) + 8 * v6), this, &v17);
        v12 = v11;
        if ( v11 < 0 )
          break;
        if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 7) )
          goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v11);
      v15 = v12;
      v16 = 275LL;
      goto LABEL_31;
    }
LABEL_13:
    DesktopIndex = DesktopDictionary::RemoveInMemoryDesktop(this, a2, &v17);
    v12 = DesktopIndex;
    v6 = 0LL;
    if ( DesktopIndex < 0 )
    {
      v16 = 276LL;
      goto LABEL_30;
    }
  }
  while ( v17 );
  if ( !v7 )
  {
LABEL_20:
    v12 = 0;
    goto LABEL_21;
  }
  v17 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)v10, 0LL, &v18, &v17);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v16 = 283LL;
LABEL_30:
    v15 = (unsigned int)DesktopIndex;
    goto LABEL_31;
  }
  if ( v17 )
  {
    if ( a3 )
      *a3 = v18;
    goto LABEL_20;
  }
  OutputDebugStringW(L"Purge totally lost track of the current desktop");
  v12 = -2147467259;
  v15 = 2147500037LL;
  v16 = 287LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v15);
LABEL_21:
  if ( v10 )
    CoTaskMemFree(v10);
  return v12;
}
