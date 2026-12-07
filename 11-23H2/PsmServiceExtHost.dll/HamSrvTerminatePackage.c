/*
 * XREFs of ?HamSrvTerminatePackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     HamRpcSrvFullTrustTerminatePackage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampPkgTerminate@@YAJPEAU_HAM_PACKAGE@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HamSrvAreTerminateParametersValid@@YAKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvTerminatePackage(struct _HAM_CLIENT_CONTEXT *a1, __int64 a2, unsigned int a3, int a4)
{
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v8; // rdi
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-108h] BYREF
  __int64 v14; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v15[144]; // [rsp+40h] [rbp-F8h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+D0h] [rbp-68h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0F50,
      0LL,
      0LL,
      2u,
      &v16);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  v8 = HampClientPkgFindByPackageHandle(a1, a2);
  if ( v8 )
  {
    if ( HamSrvAreTerminateParametersValid(a3, a4, 0LL) )
    {
      v9 = HampPkgTerminate(*((_RTL_SRWLOCK **)v8 + 7), a3, a4, a1, 0xFFFFFFFF, 0LL);
      if ( v9 >= 0 )
      {
        v9 = 0;
      }
    }
    else
    {
      v9 = -1073741811;
    }
    CemRcObjectDereference(v8);
  }
  else
  {
    v9 = -1073741275;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v14 = a2;
    v13 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800DB218,
      byte_1800C0C33,
      v10,
      v11,
      (__int64)&v13,
      (__int64)&v14);
  }
  return (unsigned int)v9;
}
