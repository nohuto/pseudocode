/*
 * XREFs of ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40
 * Callers:
 *     __FC_Query_Config @ 0x1800EA8D0 (__FC_Query_Config.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x1800E0D18 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x1800E1038 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z @ 0x1800E1090 (--$find_in_list@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_stora.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800E10B8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1800E10B8.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E34EC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??1config_info@details@fc@@QEAA@XZ @ 0x1800E35CC (--1config_info@details@fc@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E3700 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?config_marker_exists@fc@@YA_NI@Z @ 0x1800E639C (-config_marker_exists@fc@@YA_NI@Z.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x1800E6574 (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?erase@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E661C (-erase@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfea.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E6CAC (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x1800E7C14 (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?push_back@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E7C6C (-push_back@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$.c)
 *     ?push_back@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUprocess_marker@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E7CD8 (-push_back@-$vector_nothrow@Uprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$Q.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800E8D08 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1800E9448 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1800E9AE0 (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180131068 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::query_config(void *a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // edi
  char v9; // bl
  int v10; // edx
  _DWORD *v11; // rax
  unsigned __int64 *v12; // r8
  void *v13; // rbx
  fc_tson *v14; // r14
  const char *v15; // r9
  _QWORD *v16; // rax
  void **v17; // rcx
  _QWORD *v18; // rax
  __int64 v20; // rdx
  _DWORD *v21; // rax
  _DWORD *v22; // rcx
  fc::registry_store *v23; // rcx
  int v24; // eax
  const char *v25; // r9
  void *v26; // rdx
  unsigned int LastError; // ebx
  void *v28; // rdx
  __int64 v29; // rcx
  int config; // eax
  _QWORD *v31; // rcx
  _DWORD *v32; // r12
  bool v33; // bl
  __int64 v34; // rdx
  _DWORD *v35; // rax
  unsigned __int64 *v36; // r8
  int v37; // eax
  void *v38; // r14
  fc_tson *v39; // rbx
  const char *v40; // r9
  _QWORD *v41; // rax
  void **v42; // rcx
  _QWORD *v43; // rax
  _DWORD *v44; // rax
  __int64 *v45; // rcx
  int v46; // eax
  size_t Size; // [rsp+20h] [rbp-50h] BYREF
  _RTL_SRWLOCK *v48; // [rsp+28h] [rbp-48h] BYREF
  __int64 v49; // [rsp+30h] [rbp-40h] BYREF
  __int64 v50; // [rsp+38h] [rbp-38h] BYREF
  wil::details *v51; // [rsp+40h] [rbp-30h] BYREF
  __int64 v52; // [rsp+48h] [rbp-28h]
  __int128 v53; // [rsp+50h] [rbp-20h] BYREF
  __int64 v54; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  void *v56; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v57; // [rsp+B8h] [rbp+48h] BYREF

  v57 = a2;
  v56 = a1;
  v4 = fc::details::g_config;
  v6 = 0;
  v9 = 0;
  wil::AcquireSRWLockShared(&v48, fc::details::g_config + 80);
  if ( fc::find_in_list<unsigned int>(v4 + 24, a2) )
  {
    if ( (a3 & 8) == 0 )
    {
      *(_OWORD *)a4 = 0LL;
      v54 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = -1;
      goto LABEL_13;
    }
  }
  else
  {
    v11 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(v4, v10);
    if ( !v11 )
      goto LABEL_16;
    if ( (a3 & 8) == 0 )
    {
      v13 = 0LL;
      *(_DWORD *)a4 = v11[1];
      v14 = (fc_tson *)*((_QWORD *)v11 + 1);
      v56 = 0LL;
      if ( v14 )
      {
        Size = 0LL;
        if ( fc_tson::is_tson_string(v14, (char *)&Size, v12) )
        {
          v16 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v49,
                  0LL,
                  Size,
                  v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v56,
            v16);
          v17 = (void **)&v49;
        }
        else
        {
          v18 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v50,
                  0LL,
                  Size,
                  v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v56,
            v18);
          v17 = (void **)&v50;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v17);
        v13 = v56;
        if ( !v56 )
        {
          *(_DWORD *)(a4 + 16) = 2401;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v56);
          v6 = -2147024882;
          goto LABEL_13;
        }
        memcpy_0(v56, v14, Size);
      }
      v56 = 0LL;
      *(_QWORD *)(a4 + 8) = v13;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v56);
LABEL_13:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
      return v6;
    }
  }
  v9 = 1;
LABEL_16:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
  if ( !v9 && (a3 & 0x6000000) != 0 )
  {
    fc::registry_store::set_locked_until_reboot(*(fc::registry_store **)(v4 + 72), a2);
    if ( (a3 & 0x4000000) != 0 )
    {
      v21 = *(_DWORD **)(v4 + 48);
      v22 = &v21[4 * *(_QWORD *)(v4 + 64)];
      while ( v21 != v22 )
      {
        if ( *v21 == a2 )
        {
          if ( v21 )
            goto LABEL_34;
          break;
        }
        v21 += 4;
      }
      if ( !fc::config_marker_exists((fc *)a2, v20) )
      {
        v23 = *(fc::registry_store **)(v4 + 72);
        v51 = 0LL;
        LODWORD(v50) = a2;
        fc::registry_store::try_promote_unused_onlastprocess_feature(v23, a2);
        v24 = fc::details::create_global_mutex<unsigned int>(&v51);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x51,
            (int)"FC\\fc_store_api.h",
            (const char *)(unsigned int)v24);
          *(_DWORD *)(a4 + 16) = 2402;
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xDB,
                        (unsigned int)"FC\\fc_store_api.h",
                        v25);
          goto LABEL_28;
        }
        if ( !fc::vector_nothrow<fc::config_api<fc::registry_store>::process_marker>::push_back(
                (_QWORD *)(v4 + 48),
                (__int64)&v50) )
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDE,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
LABEL_28:
          if ( v51 )
            wil::details::CloseHandle(v51, v26);
          return LastError;
        }
        if ( v51 )
          wil::details::CloseHandle(v51, v28);
      }
    }
  }
LABEL_34:
  v29 = *(_QWORD *)(v4 + 72);
  v53 = 0LL;
  LODWORD(v53) = -1;
  v52 = 0LL;
  v54 = 0LL;
  config = fc::registry_store::load_config(v29, a2, a3, (__int64)&v53);
  LastError = config;
  if ( config >= 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      *(_DWORD *)a4 = v53;
LABEL_61:
      LastError = 0;
      goto LABEL_62;
    }
    wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)(v4 + 80), &v48);
    if ( *((_QWORD *)&v53 + 1) )
    {
      v32 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(v4, a2);
      if ( !v32 )
      {
        v50 = 0LL;
        v51 = 0LL;
        v33 = fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::push_back(v31, (__int64)&v50) == 0;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v51);
        if ( v33 )
        {
          v34 = 244LL;
LABEL_42:
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(retaddr, (void *)v34, (int)"FC\\fc_store_api.h", (const char *)0x8007000ELL);
LABEL_43:
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v48);
          goto LABEL_62;
        }
        v32 = (_DWORD *)(16LL * *(_QWORD *)(v4 + 16) + *(_QWORD *)v4 - 16LL);
        *v32 = a2;
        v35 = fc::find_in_list<unsigned int>(v4 + 24, a2);
        if ( v35 )
          fc::vector_nothrow<unsigned int>::erase((_QWORD *)(v4 + 24), (__int64)v35);
      }
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        v32 + 2,
        *((_QWORD *)&v53 + 1));
      v37 = v53;
      v38 = 0LL;
      v32[1] = v53;
      *(_DWORD *)a4 = v37;
      v39 = (fc_tson *)*((_QWORD *)v32 + 1);
      *((_QWORD *)&v53 + 1) = 0LL;
      v56 = 0LL;
      if ( v39 )
      {
        Size = 0LL;
        if ( fc_tson::is_tson_string(v39, (char *)&Size, v36) )
        {
          v41 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v50,
                  0LL,
                  Size,
                  v40);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v56,
            v41);
          v42 = (void **)&v50;
        }
        else
        {
          v43 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v49,
                  0LL,
                  Size,
                  v40);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v56,
            v43);
          v42 = (void **)&v49;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v42);
        v38 = v56;
        if ( !v56 )
        {
          LastError = -2147024882;
          *(_DWORD *)(a4 + 16) = 2404;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x104,
            (int)"FC\\fc_store_api.h",
            (const char *)0x8007000ELL);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v56);
          goto LABEL_43;
        }
        memcpy_0(v56, v39, Size);
      }
      v56 = 0LL;
      *(_QWORD *)(a4 + 8) = v38;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v56);
    }
    else
    {
      if ( !fc::find_in_list<unsigned int>(v4 + 24, a2) )
      {
        if ( !fc::vector_nothrow<unsigned int>::push_back((_QWORD *)(v4 + 24), &v57) )
        {
          v34 = 268LL;
          goto LABEL_42;
        }
        v44 = fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(v4, a2);
        if ( v44 )
          fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::erase(v45, (__int64)v44);
      }
      *(_OWORD *)a4 = 0LL;
      v52 = 0LL;
      v46 = v53;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = v46;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v48);
    goto LABEL_61;
  }
  *(_DWORD *)(a4 + 16) = 2403;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (int)"FC\\fc_store_api.h",
    (const char *)(unsigned int)config);
LABEL_62:
  fc::details::config_info::~config_info((fc::details::config_info *)&v53);
  return LastError;
}
