/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800DAF90
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800D0E1C (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z @ 0x1800DB080 (-FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v10; // rdx
  void **v11; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  __int16 v14[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v15[4]; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *((_DWORD *)this + 4) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, __int16 *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 8,
         8LL,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v5);
    return v5;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 5) + 16LL) )
  {
    v14[0] = -1;
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v14, 2LL, v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v6);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)v7);
      return v7;
    }
    v8 = IconNameTable::FillItemFromIndex(
           (IconNameTable *)(*((_QWORD *)this + 5) + 8LL),
           v14[0],
           (IconGridItemWorker *)((char *)this + 8));
    if ( v8 >= 0 )
      return 0LL;
    v10 = 31LL;
  }
  else
  {
    v12 = 0LL;
    v11 = (void **)((char *)this + 24);
    v13 = 1;
    v8 = StreamHelper_ReadString(a2, &v12);
    if ( v13 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v11,
        v12);
    if ( v8 >= 0 )
      return 0LL;
    v10 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
