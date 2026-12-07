/*
 * XREFs of ?RmSrvResourceSetExternalResourcePriorities@@YAJPEAU_RM_SERVICE_GLOBALS@@_KKPEAU_ResourceInfo@ExecutionModel@@@Z
 * Callers:
 *     ?HampActSetExternalResourcePriority@@YAJPEAU_HAM_ACTIVITY@@PEAU_RM_RESOURCE_REQUEST_EXTERNAL_PRIORITY@@@Z
 *     ?HampRmContextResetExternalResourcePriority@@YAJPEAXE@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpResourceSetTableFindEmSetById@@YAJPEAU_RM_OBJECT_TABLE@@_KPEAPEAVResourceSet@ExecutionModel@@@Z
 *     ?RmpUtilCheckStartLockTracking@@YAXPEAKPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?SetExternalResourcePriorities@ResourceSet@ExecutionModel@@QEAAJKQEAU_ResourceInfo@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall RmSrvResourceSetExternalResourcePriorities(
        struct _RM_SERVICE_GLOBALS *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct ExecutionModel::_ResourceInfo *a4)
{
  _RTL_SRWLOCK *v4; // rbx
  int EmSetById; // eax
  struct _RM_ACTIVITY_HOST **v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  struct ExecutionModel::ResourceSet *v14; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v17[144]; // [rsp+50h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+E0h] [rbp-48h] BYREF

  v4 = (_RTL_SRWLOCK *)RmSvcGlobals;
  RmpUtilCheckStartLockTracking(&v15, (struct _CEM_LOCK_TRACKER *)v17);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C3DA8,
      0LL,
      0LL,
      2u,
      &v18);
  }
  v14 = 0LL;
  RmpAcquireGlobalLock();
  EmSetById = RmpResourceSetTableFindEmSetById(v4 + 67, a2, &v14);
  v8 = (struct _RM_ACTIVITY_HOST **)v14;
  if ( EmSetById >= 0 )
  {
    RmpReleaseGlobalLock();
    v9 = ExecutionModel::ResourceSet::SetExternalResourcePriorities(v8, v10, a4);
    if ( v9 >= 0 )
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = EmSetById | 0x10000000;
    RmpReleaseGlobalLock();
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
  {
    v16 = a2;
    LODWORD(v14) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800DB1E0,
      byte_1800C3F8E,
      v11,
      v12,
      (__int64)&v14,
      (__int64)&v16);
  }
  if ( v8 )
  {
    (*((void (__fastcall **)(struct _RM_ACTIVITY_HOST **))*v8 + 2))(v8);
  }
  if ( v15 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
  return (unsigned int)v9;
}
