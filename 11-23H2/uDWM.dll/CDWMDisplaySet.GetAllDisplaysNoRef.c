/*
 * XREFs of ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 * Callers:
 *     ?_AddProjectionBorderForAllDisplays@CProjectionBorderManager@@AEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?GetDisplaySDRWhiteLevel@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?UpdateEnableClearForRenderTargets@CDesktopManager@@QEAAXXZ
 *     ?UpdateSDRToHDRBoost@CDesktopManager@@QEAAJPEAUHMONITOR__@@M@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDWMDisplaySet::GetAllDisplaysNoRef(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // edx
  int v9; // edi
  unsigned int v11; // eax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( *(_DWORD *)(a1 + 64) )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v3);
      v7 = *(unsigned int *)(a2 + 24);
      v12 = v6;
      v8 = v7 + 1;
      if ( (int)v7 + 1 < (unsigned int)v7 )
      {
        break;
      }
      v9 = 0;
      if ( v8 <= *(_DWORD *)(a2 + 20) )
      {
        *(_QWORD *)(*(_QWORD *)a2 + 8 * v7) = v6;
        *(_DWORD *)(a2 + 24) = v8;
      }
      else
      {
        v9 = DynArrayImpl<0>::AddMultipleAndSet(a2, 8u, 1, &v12);
        v2 = v9;
        if ( v9 < 0 )
        {
          v11 = 192;
          goto LABEL_10;
        }
      }
      v2 = v9;
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
      {
        return v2;
      }
    }
    v2 = -2147024362;
    v11 = 181;
    v9 = -2147024362;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v11);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x14Au);
  }
  return v2;
}
