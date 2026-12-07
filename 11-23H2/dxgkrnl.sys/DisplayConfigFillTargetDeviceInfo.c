/*
 * XREFs of ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     memset
 *     MonitorFillMonitorDeviceInfo
 */

__int64 __fastcall DisplayConfigFillTargetDeviceInfo(struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a1)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbp
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  struct DMMVIDEOPRESENTTARGET *TargetById; // r14
  _QWORD *v12; // rcx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rcx
  __int64 v14; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rax
  unsigned __int64 v18[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v19[144]; // [rsp+30h] [rbp-B8h] BYREF

  if ( a1 && a1->header.type == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME && a1->header.size == 420 )
  {
    *(_QWORD *)&a1->edidManufactureId = 0LL;
    a1->flags.value = 0;
    memset(a1->monitorFriendlyDeviceName, 0, 0x180uLL);
    a1->outputTechnology = DISPLAYCONFIG_OUTPUT_TECHNOLOGY_OTHER;
    Global = DXGGLOBAL::GetGlobal();
    v3 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1->header.adapterId, v18);
    v5 = (__int64)v3;
    if ( v3 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, v3, 0LL);
      v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v19, 0LL);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
      if ( v6 < 0 )
      {
        WdLogSingleEntry3(3LL, v5, *(int *)(v5 + 408), *(unsigned int *)(v5 + 404));
        v6 = -1073741811;
      }
      else
      {
        v7 = *(_QWORD *)(v5 + 2920);
        if ( v7 )
        {
          v8 = *(_QWORD *)(v7 + 104);
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)v18, v8);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 120) + 72LL));
          v9 = *(_QWORD **)(v8 + 120);
          TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v9, a1->header.id);
          if ( !TargetById )
          {
            v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
            v6 = -1073741811;
            v17[3] = a1->header.id;
            v17[4] = a1;
            v17[5] = v5;
            goto LABEL_15;
          }
          v12 = (_QWORD *)v9[3];
          if ( v12 == v9 + 3 )
          {
            NextTarget = 0LL;
          }
          else
          {
            NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v12 - 1);
            if ( NextTarget == TargetById )
            {
LABEL_13:
              a1->outputTechnology = *((_DWORD *)TargetById + 20);
              v14 = *((_QWORD *)TargetById + 14);
              if ( v14 )
              {
                v6 = MonitorFillMonitorDeviceInfo(v14, a1);
              }
              else
              {
                a1->flags.value |= 2u;
              }
LABEL_15:
              if ( v9 )
              {
                ReferenceCounted::Release((ReferenceCounted *)(v9 + 8));
              }
              DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18[0] + 40));
              goto LABEL_18;
            }
          }
          do
          {
            if ( *((_DWORD *)NextTarget + 20) == *((_DWORD *)TargetById + 20) )
            {
              ++a1->connectorInstance;
            }
            NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v9, NextTarget);
          }
          while ( NextTarget != TargetById );
          goto LABEL_13;
        }
        WdLogSingleEntry3(3LL, v5, *(int *)(v5 + 408), *(unsigned int *)(v5 + 404));
        v6 = -1073741637;
      }
LABEL_18:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
      return (unsigned int)v6;
    }
    v16 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v16 + 24) = a1->header.adapterId.HighPart;
    *(_QWORD *)(v16 + 32) = a1->header.adapterId.LowPart;
    return 3223191554LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    return 3221225485LL;
  }
}
