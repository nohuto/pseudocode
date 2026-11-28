/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800CDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z @ 0x1800CDED0 (-FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800CF450 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-40h]
  int v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+20h] [rbp-40h]
  void **v14; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  __int16 v17[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v18[4]; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *((_DWORD *)this + 4) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, __int16 *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 8,
         8LL,
         v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4,
      v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v5,
      v12);
    return v5;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 5) + 16LL) )
  {
    v17[0] = -1;
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v17, 2LL, v18);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v6,
        v11);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)v7,
        v13);
      return v7;
    }
    v8 = IconNameTable::FillItemFromIndex(
           (IconNameTable *)(*((_QWORD *)this + 5) + 8LL),
           v17[0],
           (IconGridItemWorker *)((char *)this + 8));
    if ( v8 >= 0 )
      return 0LL;
    v10 = 31LL;
  }
  else
  {
    v15 = 0LL;
    v14 = (void **)((char *)this + 24);
    v16 = 1;
    v8 = StreamHelper_ReadString(a2, &v15);
    if ( v16 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v14,
        v15);
    if ( v8 >= 0 )
      return 0LL;
    v10 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v8,
    v11);
  return (unsigned int)v8;
}
