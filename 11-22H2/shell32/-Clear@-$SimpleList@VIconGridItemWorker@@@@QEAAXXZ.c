/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18008949C
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180089148 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1800D0FB0 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x18055F6B8 (--1WorkspaceData@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_fe4c477b74a134c39e12a17cfd840b96_@@@details@wil@@QEAA@XZ @ 0x1806B8FEC (--1-$ScopeExitFn@V_lambda_fe4c477b74a134c39e12a17cfd840b96_@@@details@wil@@QEAA@XZ.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1806B9898 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = (_QWORD *)v2[i];
      if ( v4 )
      {
        *v4 = &IconGridItemWorker::`vftable';
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v4 + 3);
        operator delete(v4, 0x30uLL);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
