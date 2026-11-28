/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039510C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803939D0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180395A6C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x180395070 (-_EnsureTileFactory@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180395388 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180395600 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180395854 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qdddd @ 0x180397678 (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180404A44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  unsigned int v8; // r12d
  __int64 v9; // rdx
  HRESULT Instance; // ebx
  __int64 v11; // r8
  __int64 *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v15; // r8d
  __int64 *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned int v19; // r8d
  int v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  unsigned int v23; // r8d
  unsigned int v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v27; // [rsp+48h] [rbp-38h] BYREF
  struct IExtensionList *v28; // [rsp+50h] [rbp-30h] BYREF
  struct IExtensionList *v29; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v6 = 0;
  if ( a3 )
    *a3 = 0;
  v26 = 0;
  v7 = 0;
  v27 = 0;
  v8 = 0;
  v25 = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    v28 = 0LL;
    v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v28,
                        &v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)v12);
    if ( Instance >= 0 )
    {
      v13 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(a2, v13);
      Instance = SharingUI::_EnumPinnedApps(this, v28, v15, Descendent, &v26);
      if ( Instance < 0 )
      {
        v7 = v26;
      }
      else
      {
        v29 = 0LL;
        v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v29,
                            v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        v17 = StrToID(L"ilMFUApps");
        v18 = DirectUI::Element::FindDescendent(a2, v17);
        v20 = SharingUI::_EnumMFUApps(this, v28, v19, v18, (struct IExtensionList **)v16, &v27);
        v7 = v26;
        Instance = v20;
        v8 = v27;
        if ( v20 >= 0 )
        {
          v21 = StrToID(L"ilApps");
          v22 = DirectUI::Element::FindDescendent(a2, v21);
          Instance = SharingUI::_EnumApps(this, v28, v23, v29, v22, &v25);
          if ( Instance >= 0 && a3 )
          {
            v6 = v25;
            *a3 = v7 + v25 + v8;
          }
          else
          {
            v6 = v25;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingTargetAppList_QueryTargets_Stop,
      (unsigned int)Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v7, v8, v6);
  }
  return (unsigned int)Instance;
}
