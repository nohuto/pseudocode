/*
 * XREFs of ?DisplayConfigGetTargetBaseType@@YAJPEAUDISPLAYCONFIG_TARGET_BASE_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall DisplayConfigGetTargetBaseType(struct DISPLAYCONFIG_TARGET_BASE_TYPE *a1)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v11; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15[2]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v16[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( a1 && a1->header.type == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE && a1->header.size == 24 )
  {
    a1->baseOutputTechnology = DISPLAYCONFIG_OUTPUT_TECHNOLOGY_OTHER;
    Global = DXGGLOBAL::GetGlobal();
    v3 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1->header.adapterId, v15);
    v5 = (__int64)v3;
    if ( v3 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v16, v3, 0LL);
      v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v16, 0LL);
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
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)v15, v8);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 120) + 72LL));
          v9 = *(_QWORD *)(v8 + 120);
          TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v9, a1->header.id);
          if ( TargetById )
          {
            a1->baseOutputTechnology = *((_DWORD *)TargetById + 21);
          }
          else
          {
            v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v11);
            v6 = -1073741811;
            v14[3] = a1->header.id;
            v14[4] = a1;
            v14[5] = v5;
          }
          if ( v9 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v9 + 64));
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v15[0] + 40));
        }
        else
        {
          WdLogSingleEntry3(3LL, v5, *(int *)(v5 + 408), *(unsigned int *)(v5 + 404));
          v6 = -1073741637;
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v16);
      return (unsigned int)v6;
    }
    else
    {
      v13 = WdLogNewEntry5_WdTrace(v4);
      *(_QWORD *)(v13 + 24) = a1->header.adapterId.HighPart;
      *(_QWORD *)(v13 + 32) = a1->header.adapterId.LowPart;
      return 3223191554LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    return 3221225485LL;
  }
}
