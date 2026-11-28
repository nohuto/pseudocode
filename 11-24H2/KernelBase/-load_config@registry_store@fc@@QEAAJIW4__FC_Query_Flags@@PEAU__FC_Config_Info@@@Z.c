/*
 * XREFs of ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017DEB0
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C44 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x1801790A0 (--$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV-$vector_nothrow@Uchange_.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801790F4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801790F4.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017AFB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017B1B8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x18017B458 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017DC48 (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 *     ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x1801808F0 (-try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall fc::registry_store::load_config(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  HKEY *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  fc::registry_store *v11; // rcx
  unsigned int v12; // ebx
  unsigned __int64 *v13; // r8
  int v14; // r15d
  void *v15; // rbx
  const char *v16; // r9
  _QWORD *v17; // rax
  WCHAR **v18; // rcx
  _QWORD *v20; // rax
  int v21; // eax
  _DWORD *v22; // rax
  size_t Size; // [rsp+20h] [rbp-40h] BYREF
  HKEY v24; // [rsp+28h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h]
  void *Src; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  void *v32; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a4 = -1;
  if ( (a3 & 1) != 0 )
  {
    v24 = 0LL;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v24);
    v10 = fc::try_open_store_key_for_reading(*(_QWORD *)(a1 + 1384), v9, (a3 & 0x6000000) != 0, v8);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DB,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v10);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x2A2, (int)"FC\\fc_registry_store.h", (const char *)v12);
      goto LABEL_16;
    }
    v27 = 0LL;
    LODWORD(v28) = 0;
    Src = 0LL;
    v30 = 0;
    if ( v24 )
    {
      if ( (int)fc::registry_store::get_config(v11, v24, a2, (struct fc::config *)&v27) >= 0 )
      {
        v14 = HIDWORD(v27);
        if ( (_DWORD)v27 || __PAIR64__(HIDWORD(v27), 0) != (unsigned int)v28 || Src || v30 )
        {
          v15 = 0LL;
          v32 = 0LL;
          if ( Src )
          {
            Size = 0LL;
            if ( fc_tson::is_tson_string((fc_tson *)Src, (char *)&Size, v13) )
            {
              v17 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                      &v25,
                      0LL,
                      Size,
                      v16);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
                &v32,
                v17);
              v18 = (WCHAR **)&v25;
            }
            else
            {
              v20 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                      &v26,
                      0LL,
                      Size,
                      v16);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
                &v32,
                v20);
              v18 = (WCHAR **)&v26;
            }
            wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v18);
            v15 = v32;
            if ( !v32 )
            {
              v12 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2AA,
                (int)"FC\\fc_registry_store.h",
                (const char *)0x8007000ELL);
              wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v32);
              wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&Src);
              goto LABEL_16;
            }
            memcpy_0(v32, Src, Size);
          }
          v32 = 0LL;
          *(_QWORD *)(a4 + 8) = v15;
          *(_DWORD *)a4 = v14;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v32);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&Src);
          v12 = 0;
LABEL_16:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
          return v12;
        }
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&Src);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
  }
  if ( *(_QWORD *)(a1 + 744) )
  {
    v27 = 0LL;
    v28 = 0LL;
    Src = 0LL;
    v32 = 0LL;
    v21 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
            a1 + 632,
            (__int64)&v27,
            (__int64)&v32);
    if ( v21 >= 0 )
    {
      v22 = fc::find_in_list<fc::change_sequence,unsigned int>((__int64)&v27, a2);
      if ( v22 )
        *(_DWORD *)a4 = v22[1];
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B7,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v21);
    }
    tip2::vector_nothrow<unsigned int>::clear((__int64)&v27);
  }
  return 0LL;
}
