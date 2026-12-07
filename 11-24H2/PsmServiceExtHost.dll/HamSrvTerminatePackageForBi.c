/*
 * XREFs of ?HamSrvTerminatePackageForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     PsmHamTerminatePackage
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapSid@U_SID@@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapSid@U_SID@@@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostSnapshotAppend@@YAJPEAU_HAM_HOST_SNAPSHOT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostSnapshotCleanup@@YAXPEAU_HAM_HOST_SNAPSHOT@@@Z
 *     ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampPkgInfoInitialize@@YAXPEBGPEAXKPEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvTerminatePackageForBi(_RTL_SRWLOCK *a1, char *a2, void *a3, int a4, int a5)
{
  void *v5; // rdi
  struct _HAM_PACKAGE *v9; // rax
  unsigned int v10; // ebx
  struct _HAM_PACKAGE *v11; // r14
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v13; // rdi
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  void *v22; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v23; // [rsp+68h] [rbp-98h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  _BYTE v26[144]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t v27[104]; // [rsp+120h] [rbp+20h] BYREF

  v5 = a3;
  v21 = a3;
  memset_0(v26, 0, 0x88uLL);
  memset_0(v27, 0, 0xCCuLL);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 0x40) != 0 && (qword_1800E92C8 & 0x40) == qword_1800E92C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D634D);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v26);
  HampPkgInfoInitialize(a2, v5, a4, (struct _HAM_PACKAGE_INFO *)v27);
  v9 = HampPkgFindInManager(a1, v27);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    v25 = 0LL;
    v24 = 0LL;
    for ( i = HampHostEnumerateHostsInNode(v9, 3, 0LL); ; i = HampPkgGetNextHost(v13) )
    {
      v13 = i;
      if ( !i )
      {
        break;
      }
      v14 = HampHostSnapshotAppend((struct _HAM_HOST_SNAPSHOT *)&v24, i);
      if ( v14 < 0 )
      {
        goto LABEL_9;
      }
    }
    HampHostSnapshotTerminate((struct _HAM_HOST_SNAPSHOT *)&v24, 3u, a5, 0LL, 0xFA0u, 0);
    v14 = 0;
LABEL_9:
    HampHostSnapshotCleanup((struct _HAM_HOST_SNAPSHOT *)&v24);
    CemRcObjectDereference(v11);
    v5 = v21;
    if ( v14 < 0 )
    {
      v10 = v14;
    }
  }
  else
  {
    v10 = -1073741275;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v19[0] = a5;
    v22 = v5;
    v20 = a4;
    v23 = (const wchar_t *)a2;
    LODWORD(v21) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>,_tlgWrapperByVal<1>>(
      v15,
      byte_1800D5998,
      v16,
      v17,
      (__int64)&v21,
      &v23,
      (__int64)&v20,
      (__int64 *)&v22,
      (__int64)v19);
  }
  return v10;
}
