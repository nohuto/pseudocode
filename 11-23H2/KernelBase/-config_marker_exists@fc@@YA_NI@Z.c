/*
 * XREFs of ?config_marker_exists@fc@@YA_NI@Z @ 0x1800E639C
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x1800E13B8 (--$open_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resourc.c)
 */

char __fastcall fc::config_marker_exists(fc *this, __int64 a2)
{
  int v2; // eax
  void *v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil::details *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = fc::details::open_global_mutex<unsigned int>(&v6, a2, (unsigned int)this);
  if ( v2 == -2147024894 )
  {
    if ( v6 )
      wil::details::CloseHandle(v6, v3);
    return 0;
  }
  else
  {
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x69, (int)"FC\\fc_store_api.h", (const char *)(unsigned int)v2);
    if ( v6 )
      wil::details::CloseHandle(v6, v3);
    return 1;
  }
}
