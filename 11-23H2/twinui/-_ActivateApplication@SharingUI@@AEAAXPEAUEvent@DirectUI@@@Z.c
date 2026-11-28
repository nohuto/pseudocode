/*
 * XREFs of ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180393F3C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393460 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180374CA4 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180374FFC (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     WPP_SF_q @ 0x180383960 (WPP_SF_q.c)
 *     WPP_SF_qsSSS @ 0x18039718C (WPP_SF_qsSSS.c)
 */

void __fastcall SharingUI::_ActivateApplication(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  int (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 *v7; // rbx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rdi
  PCWSTR v11; // rbx
  PCWSTR v12; // rax
  const char *v13; // rcx
  LPVOID v14[16]; // [rsp+40h] [rbp-29h] BYREF
  HSTRING string; // [rsp+D8h] [rbp+6Fh] BYREF
  HSTRING v16; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+7Fh] BYREF

  *((_BYTE *)a2 + 16) = 1;
  v17 = 0LL;
  v3 = (__int64)a2 + 56;
  if ( !a2 )
    v3 = 64LL;
  v5 = *(_QWORD *)v3;
  v6 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v3 + 24LL);
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v17,
                     &string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  if ( v6(v5, v7) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, this);
    }
  }
  else
  {
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 64LL))(v17, &v16) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, this);
      }
    }
    else
    {
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, &string) < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, this);
        }
      }
      else
      {
        memset_0(v14, 0, 0x48uLL);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v16, 0LL);
        v10 = (__int64)a2 + 32;
        if ( !a2 )
          v10 = 40LL;
        if ( (int)CreateSharingActivationInfo(
                    0LL,
                    *((_DWORD *)this + 74),
                    *(const unsigned __int16 **)v10,
                    v9,
                    StringRawBuffer,
                    0,
                    (const unsigned __int16 **)this + 34,
                    (struct SHARING_ACTIVATION_INFO *)v14) < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
          {
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            v12 = WindowsGetStringRawBuffer(v16, 0LL);
            if ( *((_DWORD *)this + 74) == 1 )
            {
              v13 = "SUS_SHARE";
            }
            else if ( *((_DWORD *)this + 74) == 2 )
            {
              v13 = "SUS_DEVICES";
            }
            else
            {
              v13 = "SUS_UNINITIALIZED";
            }
            WPP_SF_qsSSS(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              *((_DWORD *)this + 74) - 1,
              *(_QWORD *)v10,
              (_DWORD)this,
              (__int64)v13,
              *(_QWORD *)v10,
              (__int64)v12,
              (__int64)v11);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 27) + 152LL))(*((_QWORD *)this + 27), v14);
        }
        FreeSharingActivationInfo(v14);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v16 )
      WindowsDeleteString(v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
}
