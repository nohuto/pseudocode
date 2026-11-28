/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@$$A6AXPEAU1@@Z$1?NetFreeAadJoinInformation@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180286E1C
 * Callers:
 *     TelpIsDeviceAzureADJoined @ 0x1802870B4 (TelpIsDeviceAzureADJoined.c)
 * Callees:
 *     ??$invoke@P6AXPEAU_DSREG_JOIN_INFO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_DSREG_JOIN_INFO@@@ZAEAPEAU1@@Z @ 0x180286DC4 (--$invoke@P6AXPEAU_DSREG_JOIN_INFO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_DSREG_JOIN_INFO@@@ZAEAPE.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(_QWORD); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = (__int64 (__fastcall *)(_QWORD))NetFreeAadJoinInformation;
    return wistd::invoke<void (*)(_DSREG_JOIN_INFO *),_DSREG_JOIN_INFO * &>(&v3, &v2);
  }
  return result;
}
