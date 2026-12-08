/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_DD
 *     WPP_SF_SDD
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDBurn_OnDeviceAdded(int a1)
{
  int v1; // r15d
  int IsIMAPISupported; // ebx
  unsigned int v4; // esi
  int DiscMaster; // edi
  const unsigned __int16 *v6; // r9
  int v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned int v13; // eax
  int v14; // edx
  unsigned __int16 *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-E0h]
  __int64 v17; // [rsp+30h] [rbp-D8h]
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h]
  struct IDiscRecorder2 *i; // [rsp+48h] [rbp-C0h] BYREF
  struct IEnumVARIANT *v22; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v24[264]; // [rsp+68h] [rbp-A0h] BYREF
  char v25[528]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v20) = a1;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_DD(
      WPP_GLOBAL_Control->Logger,
      0x20u,
      (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      v1,
      IsIMAPISupported);
  }
  if ( !IsIMAPISupported )
  {
    return 0LL;
  }
  v4 = 0;
  ppv[0] = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster(ppv);
  if ( DiscMaster >= 0 )
  {
    v22 = 0LL;
    DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IEnumVARIANT **))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v22);
    if ( DiscMaster >= 0 )
    {
      ((void (__fastcall *)(struct IEnumVARIANT *))v22->lpVtbl->Reset)(v22);
      for ( i = 0LL;
            !(unsigned int)CCDBurn::_GetNextDiscRecorder(v22, &i);
            ATL::CComPtr<ITipAutoCompleteClient>::Release(&i) )
      {
        if ( (int)CCDBurn::_GetDiscRecorderVolumeName(i, (char *)v24) >= 0
          && (int)CCDBurn::_GetDiscRecorderInfo(i, &v19, &v18) >= 0 )
        {
          v7 = v18;
          v8 = v19;
          CCDBurn::_SetCachedDriveInfo(v24, v19, v18, v6);
          CCDBurn::_SetCachedStagingInfo(v24, 1);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(v17) = v7;
            LODWORD(v16) = v8;
            WPP_SF_SDD(WPP_GLOBAL_Control->Logger, 0x21u, v9, v24, v16, v17);
          }
          if ( v7 )
          {
            v10 = 1;
            v11 = 0;
            v12 = 4LL;
            do
            {
              v13 = v11 + v10;
              if ( (v10 & v8) == 0 )
              {
                v13 = v11;
              }
              v11 = v13;
              v10 *= 2;
              --v12;
            }
            while ( v12 );
            if ( v13 > v4 )
            {
              DiscMaster = StringCchCopyW(v25, 260LL, (char *)v24);
              v4 = v11;
            }
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&i);
      v1 = v20;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
  }
  if ( v1 || !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
  {
    if ( v4 )
    {
      v14 = 0;
      v15 = (unsigned __int16 *)v25;
    }
    else
    {
      v14 = 1;
      v15 = (unsigned __int16 *)&pszStart;
    }
    CCDBurn::_SetDefaultBurnVolumeName((BYTE *)v15, v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  return (unsigned int)DiscMaster;
}
