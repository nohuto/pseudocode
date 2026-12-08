/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     WPP_SF_qdddd
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  unsigned int v8; // r12d
  __int64 v9; // rdx
  int Instance; // ebx
  __int64 v11; // r8
  __int64 *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // r8
  __int64 *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v23; // r8
  struct IExtensionList **v25; // [rsp+20h] [rbp-60h]
  unsigned int *v26; // [rsp+28h] [rbp-58h]
  unsigned int v27; // [rsp+30h] [rbp-50h]
  unsigned int v28; // [rsp+38h] [rbp-48h]
  unsigned int v29; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v31; // [rsp+48h] [rbp-38h] BYREF
  struct IExtensionList *v32; // [rsp+50h] [rbp-30h] BYREF
  struct IExtensionList *v33; // [rsp+58h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Start,
      (__int64)a3,
      1u,
      &v34);
  }
  v6 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  v30 = 0;
  v7 = 0;
  v31 = 0;
  v8 = 0;
  v29 = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    v32 = 0LL;
    v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v32,
                        &v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)v12);
    if ( Instance >= 0 )
    {
      v13 = StrToID((__int64)L"ilPinnedApps");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v13);
      Instance = SharingUI::_EnumPinnedApps(this, v32, v15, Descendent, &v30);
      if ( Instance < 0 )
      {
        v7 = v30;
      }
      else
      {
        v33 = 0LL;
        v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v33,
                            &v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        v17 = StrToID((__int64)L"ilMFUApps");
        v18 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v17);
        v20 = SharingUI::_EnumMFUApps(this, v32, v19, v18, (struct IExtensionList **)v16, &v31);
        v7 = v30;
        Instance = v20;
        v8 = v31;
        if ( v20 >= 0 )
        {
          v21 = StrToID((__int64)L"ilApps");
          v22 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v21);
          Instance = SharingUI::_EnumApps(
                       this,
                       v32,
                       v23,
                       (__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v33,
                       v22,
                       &v29);
          if ( Instance >= 0 && a3 )
          {
            v6 = v29;
            *a3 = v7 + v29 + v8;
          }
          else
          {
            v6 = v29;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Stop,
      (unsigned int)Instance);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v28 = v6;
    v27 = v8;
    LODWORD(v26) = v7;
    LODWORD(v25) = Instance;
    WPP_SF_qdddd(WPP_GLOBAL_Control[2].Logger, v9, v11, this, v25, v26, v27, v28);
  }
  return (unsigned int)Instance;
}
