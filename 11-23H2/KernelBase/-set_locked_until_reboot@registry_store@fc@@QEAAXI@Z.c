/*
 * XREFs of ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1800E9448
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x1800E2F78 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E61D4 (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x1800E7C14 (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 */

void __fastcall fc::registry_store::set_locked_until_reboot(fc::registry_store *this, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v8[120]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v9[136]; // [rsp+B0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  int v11; // [rsp+148h] [rbp+10h] BYREF

  v11 = a2;
  memset(v7, 0, sizeof(v7));
  if ( !fc::vector_nothrow<unsigned int>::push_back(v7, &v11) )
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x304, (int)"FC\\fc_registry_store.h", (const char *)0x8007000ELL);
  v3 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         (__int64)v8,
         (__int64)this + 24);
  v4 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         (__int64)v9,
         (__int64)this + 144);
  v6 = fc::registry_store::add_published_features(v5, (int)v7, v4, v3);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x305,
      (int)"FC\\fc_registry_store.h",
      (const char *)(unsigned int)v6);
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)v7);
}
