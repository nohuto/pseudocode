/*
 * XREFs of ?HamSrvQueryPackageState@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAT_HAM_EXTERNAL_STATE_SUMMARY@@PEAPEAU_HAM_HOST_STATE_SUMMARY@@PEAK@Z
 * Callers:
 *     HamRpcSrvDebugQueryPackageState
 *     HamRpcSrvServicingQueryPackageStateEx
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampClientPkgFindByPackageHandle@@YAPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostGetStateSummary@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_HOST_STATE_SUMMARY@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampPkgGetStateSummary@@YA?AT_HAM_EXTERNAL_STATE_SUMMARY@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvQueryPackageState(
        struct _HAM_CLIENT_CONTEXT *a1,
        __int64 a2,
        union _HAM_EXTERNAL_STATE_SUMMARY *a3,
        struct _HAM_HOST_STATE_SUMMARY **a4,
        unsigned int *a5)
{
  int StateSummary; // ebx
  struct _HAM_HOST_STATE_SUMMARY *v6; // rsi
  unsigned int v7; // ebp
  __int64 v9; // r14
  unsigned int v11; // edi
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v12; // rax
  __int64 v13; // rdx
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v14; // r15
  _RTL_SRWLOCK *v15; // r12
  unsigned int v16; // edi
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rax
  unsigned int *v18; // rax
  struct _HAM_HOST_STATE_SUMMARY *Heap; // rax
  struct _RM_HAM_ACTIVITY_HOST *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v25; // [rsp+40h] [rbp-108h] BYREF
  union _HAM_EXTERNAL_STATE_SUMMARY *v26; // [rsp+48h] [rbp-100h] BYREF
  unsigned int *v27; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-F0h] BYREF
  char v29[144]; // [rsp+60h] [rbp-E8h] BYREF

  StateSummary = 0;
  v6 = 0LL;
  v26 = a3;
  v7 = 0;
  v25 = a2;
  v9 = a2;
  v27 = a5;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800DB218,
      byte_1800C0BE5);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v29);
  if ( (a5 == 0LL) == (a4 == 0LL) )
  {
    v12 = HampClientPkgFindByPackageHandle(a1, v9);
    v14 = v12;
    if ( v12 )
    {
      v15 = (_RTL_SRWLOCK *)*((_QWORD *)v12 + 7);
      StateSummary = HampPkgGetStateSummary((__int64)v15, v13);
      if ( a4 )
      {
        while ( 1 )
        {
          if ( v7 )
          {
            v16 = v7;
          }
          else
          {
            v16 = 0;
            NextHost = HampHostEnumerateHostsInNode(v15, 3, 0LL);
            if ( !NextHost )
            {
              goto LABEL_14;
            }
            do
            {
              ++v16;
              NextHost = HampPkgGetNextHost(NextHost);
            }
            while ( NextHost );
            if ( !v16 )
            {
LABEL_14:
              v6 = 0LL;
LABEL_15:
              v18 = v27;
              *a4 = v6;
              v6 = 0LL;
              *v18 = v7;
              goto LABEL_9;
            }
          }
          if ( !is_mul_ok(v16, 0x238uLL) )
          {
            break;
          }
          if ( v6 )
          {
            HampFreeHeap(v6);
          }
          Heap = (struct _HAM_HOST_STATE_SUMMARY *)HampAllocateHeap(568LL * v16);
          v6 = Heap;
          if ( !Heap )
          {
            v11 = -1073741801;
            goto LABEL_29;
          }
          v7 = 0;
          memset_0(Heap, 0, 568LL * v16);
          v20 = HampHostEnumerateHostsInNode(v15, 3, 0LL);
          if ( v20 )
          {
            do
            {
              if ( v7 < v16 )
              {
                HampHostGetStateSummary(v20, (struct _HAM_HOST_STATE_SUMMARY *)((char *)v6 + 568 * v7));
              }
              ++v7;
              v20 = HampPkgGetNextHost(v20);
            }
            while ( v20 );
            if ( v7 > v16 )
            {
              continue;
            }
          }
          goto LABEL_15;
        }
        v11 = -1073741675;
      }
      else
      {
LABEL_9:
        v11 = 0;
        *(_DWORD *)v26 = StateSummary;
      }
LABEL_29:
      CemRcObjectDereference(v14);
      if ( v6 )
      {
        HampFreeHeap(v6);
      }
      v9 = v25;
    }
    else
    {
      v11 = -1073741275;
    }
  }
  else
  {
    v11 = -1073741776;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    LODWORD(v27) = v7;
    LODWORD(v25) = StateSummary;
    v28 = v9;
    LODWORD(v26) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v21,
      byte_1800C0535,
      v22,
      v23,
      (__int64)&v26,
      (__int64)&v28,
      (__int64)&v25,
      (__int64)&v27);
  }
  return v11;
}
