/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801CB0BC
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801B1110 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801CAD28 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING string,
        int a2,
        const struct Windows::Data::Input::RadialControllerTool *a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  char **v8; // rdx
  int ToolSummary; // eax
  char **v11; // rax
  void **v12; // rdx
  HSTRING *v13; // rbx
  HRESULT v14; // eax
  unsigned __int32 v15; // ebx
  char **v16; // rcx
  _QWORD *v17; // rdx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v18; // rax
  char **v19; // rcx
  char **v20; // [rsp+20h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-40h]
  unsigned __int64 v23; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>((__int64)&v20);
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)0x8007000ELL);
    v8 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*((void (__fastcall **)(char **))v8[4] + 2))(v8 + 4);
    }
    return 2147942414LL;
  }
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(Src[0]) = 0;
  ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
                  (char *)a3 + 72,
                  Src);
  if ( ToolSummary < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)(unsigned int)ToolSummary);
  v11 = v20;
  if ( v20 + 36 != (char **)Src )
  {
    v12 = Src;
    if ( v23 >= 8 )
      v12 = (void **)Src[0];
    std::wstring::assign(v20 + 36, v12, v22);
    v11 = v20;
  }
  v13 = (HSTRING *)(v11 + 31);
  if ( !string || string != *v13 )
  {
    WindowsDeleteString(*v13);
    *v13 = 0LL;
    v14 = WindowsDuplicateString(string, v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v14);
      if ( v23 >= 8 )
        std::_Deallocate<16,0>((char *)Src[0], 2 * v23 + 2);
      v16 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*((void (__fastcall **)(char **))v16[4] + 2))(v16 + 4);
      }
      return v15;
    }
    v11 = v20;
  }
  *((_DWORD *)v11 + 80) = a2;
  v17 = (_QWORD *)((char *)a3 + 40);
  v18 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v20;
  if ( v20 + 32 != (char **)((char *)a3 + 40) )
  {
    if ( *((_QWORD *)a3 + 8) >= 8uLL )
      v17 = (_QWORD *)*v17;
    std::wstring::assign(v20 + 32, v17, *((_QWORD *)a3 + 7));
    v18 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v20;
  }
  v19 = 0LL;
  v20 = 0LL;
  *a4 = v18;
  if ( v23 >= 8 )
  {
    std::_Deallocate<16,0>((char *)Src[0], 2 * v23 + 2);
    v19 = v20;
  }
  if ( v19 )
  {
    v20 = 0LL;
    (*((void (__fastcall **)(char **))v19[4] + 2))(v19 + 4);
  }
  return 0LL;
}
