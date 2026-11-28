/*
 * XREFs of ?AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027BB9C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18028349C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098BA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026C470 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z @ 0x180280090 (-SetElementPropertiesForWebTile@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x180281AC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180402554 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::AddElementForSearchWebTile(CImmersiveOpenWithUI *this, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int16 *v9; // rbx
  int updated; // esi
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void *v15; // [rsp+20h] [rbp-30h]
  _QWORD *v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+78h] [rbp+28h] BYREF
  struct DirectUI::Element *v19; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0LL;
  pv = 0LL;
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         (int)&_ImageBase,
         3132,
         a3,
         (int)&ResourceStringAllocCopyExCoAlloc,
         v15,
         &pv);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD89,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v4);
LABEL_20:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    return v5;
  }
  v18 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
         &v18);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 3468LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    goto LABEL_20;
  }
  v9 = (unsigned __int16 *)pv;
  updated = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD, _QWORD, int, struct DirectUI::Element **))(*(_QWORD *)v18 + 48LL))(
              v18,
              pv,
              0LL,
              0LL,
              0LL,
              6,
              &v19);
  if ( updated < 0 )
  {
    v11 = 3469LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v5 = updated;
    goto LABEL_20;
  }
  v12 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
  {
    v5 = -2147024882;
    v8 = 3472LL;
    v7 = 2147942414LL;
    goto LABEL_19;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v16 = v12;
  updated = CImmersiveOpenWithUI::SetElementPropertiesForWebTile(this, v19, v9);
  if ( updated < 0 )
  {
    v11 = 3473LL;
    goto LABEL_7;
  }
  updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (char *)this + 432,
              v13,
              &v19,
              &v16);
  if ( updated < 0 )
  {
    v11 = 3474LL;
    goto LABEL_7;
  }
  updated = DirectUI::Element::Add(*((DirectUI::Element **)this + 28), v19);
  if ( updated < 0 )
  {
    v11 = 3475LL;
    goto LABEL_7;
  }
  ++*((_DWORD *)this + 102);
  ++*((_DWORD *)this + 103);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  if ( v9 )
    CoTaskMemFree(v9);
  return 0LL;
}
