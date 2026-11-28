/*
 * XREFs of ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18008C9FC
 * Callers:
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18008C7F0 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18008C910 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800A1F7C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800A2440 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E146C (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil *__fastcall GridWorkspaceWorker::ToString(__int64 a1, wil *a2)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::make_cotaskmem_string_nothrow(a2, 0LL, 0xDuLL);
  if ( *(_QWORD *)a2 )
  {
    v6 = *(_DWORD *)(a1 + 8);
    v4 = StringCchPrintfW(
           *(unsigned __int16 **)a2,
           0xDuLL,
           *(const unsigned __int16 **)(a1 + 32),
           *(unsigned int *)(a1 + 24));
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v4,
        v6);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a2,
        0LL);
    }
  }
  return a2;
}
