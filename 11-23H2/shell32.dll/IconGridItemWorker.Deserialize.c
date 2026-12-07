/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  int v9; // ebx
  __int64 v11; // rdx
  void **v12; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  __int16 v15[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v16[4]; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *((_DWORD *)this + 4) = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, __int16 *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 8,
         8LL,
         v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v5);
    return v5;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 5) + 16LL) )
  {
    v15[0] = -1;
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v15, 2LL, v16);
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v6);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        30LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)v8);
      return v8;
    }
    v9 = IconNameTable::FillItemFromIndex((IconNameTable *)(*((_QWORD *)this + 5) + 8LL), v15[0], (void **)this + 1, v7);
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v11 = 31LL;
  }
  else
  {
    v13 = 0LL;
    v12 = (void **)((char *)this + 24);
    v14 = 1;
    v9 = StreamHelper_ReadString(a2, &v13);
    if ( v14 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v12,
        v13);
    }
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v11 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
