/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180054CF0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0A30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D0A30.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0A50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D0A50.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0A70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D0A70.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0A90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D0A90.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  CSourceViewSizePreference *v5; // r8
  _DWORD *v6; // r9
  const GUID *v7; // rcx
  const GUID *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r10
  int v11; // ebx
  _DWORD *v12; // r9
  char *v13; // r8
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *v6 == -62389853
      && v6[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && v6[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && v6[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *a3 = v9;
      v11 = 0;
    }
    else if ( InlineIsEqualGUID(v7, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      v11 = 0;
      *a3 = v10 + 8;
    }
    else
    {
      v11 = -2147467262;
    }
    if ( v11 == -2147467262 )
    {
      if ( InlineIsEqualGUID(v8, &GUID_9c89efc7_3c2d_4913_897f_dd317f677138) )
      {
LABEL_8:
        *a3 = v5;
        v11 = 0;
        goto LABEL_12;
      }
      v13 = (char *)v5 + 8;
      if ( *v12 == 251764734
        && v12[1] == *(_DWORD *)&GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data2
        && v12[2] == *(_DWORD *)GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4
        && v12[3] == *(_DWORD *)&GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4[4] )
      {
        *a3 = v13;
        v11 = 0;
      }
      else
      {
        v11 = -2147467262;
      }
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v11;
  }
  AsSite = CSourceViewSizePreference::GetAsSite(v5);
  *a3 = AsSite;
  ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
  return 0LL;
}
