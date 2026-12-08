/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v6; // r9
  __int64 i; // rcx
  int ThumbnailFileName; // esi
  __int64 v9; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int (__fastcall *v12)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *); // rbx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *); // rdi
  __int64 *v15; // rbx
  int v16; // eax
  _DWORD *v17; // r12
  struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *v18; // rsi
  __int64 (__fastcall *v19)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *); // rdi
  __int64 *v20; // rbx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  __int64 v24; // [rsp+20h] [rbp-20h]
  __int64 v25; // [rsp+20h] [rbp-20h]
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *v27; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v28; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  v27 = a2;
  v2 = *(_QWORD *)a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v2 + 48))(
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF5u);
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
      || WPP_GLOBAL_Control[2].Level < 2u )
    {
      goto LABEL_45;
    }
    v22 = 10;
    goto LABEL_44;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0LL;
  for ( i = *StringRawBuffer; (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i; i = StringRawBuffer[v6] )
  {
    ++v6;
  }
  ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(i, 10LL, StringRawBuffer, v6, v24, (char **)this + 1);
  if ( ThumbnailFileName >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v28 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v9 + 80))(
           a2,
           &v28) < 0
      || WindowsIsStringEmpty(v28) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control[2].Logger,
          0xBu,
          (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = WindowsGetStringRawBuffer(v28, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (__int64)this + 32,
                            v11,
                            v10,
                            0x400uLL,
                            v25,
                            (char **)this + 4);
    }
    if ( v28 )
    {
      WindowsDeleteString(v28);
    }
    if ( ThumbnailFileName >= 0 )
    {
      v12 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *))(*(_QWORD *)a2 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
      if ( v12(a2, (char *)this + 96) >= 0 && *((_QWORD *)this + 12) )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
        if ( ThumbnailFileName >= 0 )
        {
          v13 = *(_QWORD *)a2;
          v28 = 0LL;
          v14 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *))(v13 + 96);
          v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v28,
                              &v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
          v16 = v14(a2, v15);
          v17 = (_DWORD *)((char *)this + 64);
          if ( v16 >= 0 )
          {
            ThumbnailFileName = _HStringVectorToStringArray(
                                  1,
                                  (__int64)v28,
                                  (unsigned int *)this + 16,
                                  (LPVOID **)this + 9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          if ( ThumbnailFileName >= 0 )
          {
            v18 = v27;
            v28 = 0LL;
            v19 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *))(*(_QWORD *)v27 + 104LL);
            v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v28,
                                &v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
            ThumbnailFileName = v19(v18, v20);
            if ( ThumbnailFileName < 0 )
            {
              if ( *v17 )
              {
                ThumbnailFileName = 0;
              }
            }
            else
            {
              ThumbnailFileName = _HStringVectorToStringArray(
                                    0,
                                    (__int64)v28,
                                    (unsigned int *)this + 17,
                                    (LPVOID **)this + 10);
              if ( ThumbnailFileName >= 0 && !*v17 && !*((_DWORD *)this + 17) )
              {
                ThumbnailFileName = -2147024809;
                OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
                  && WPP_GLOBAL_Control[2].Level >= 2u )
                {
                  WPP_SF_d(
                    WPP_GLOBAL_Control[2].Logger,
                    0xDu,
                    (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                    -2147024809);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          }
        }
        goto LABEL_45;
      }
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
        || WPP_GLOBAL_Control[2].Level < 2u )
      {
        goto LABEL_45;
      }
      v22 = 12;
LABEL_44:
      WPP_SF_d(v21[2].Logger, v22, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, -2147024809);
    }
  }
LABEL_45:
  if ( string )
  {
    WindowsDeleteString(string);
  }
  return (unsigned int)ThumbnailFileName;
}
