/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037EBC4
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037B4B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18037FE54 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18037FEF0 (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v6; // r9
  void *i; // rcx
  int ThumbnailFileName; // esi
  __int64 v9; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int (__fastcall *v12)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *); // rbx
  __int64 v13; // rax
  int (__fastcall *v14)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *); // rdi
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *); // rdi
  __int64 *v19; // rbx
  _QWORD *v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v23; // [rsp+20h] [rbp-10h]
  __int64 v24; // [rsp+20h] [rbp-10h]
  HSTRING v25; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string; // [rsp+80h] [rbp+50h] BYREF
  __int64 v27; // [rsp+88h] [rbp+58h] BYREF

  v2 = *(_QWORD *)a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v2 + 48))(
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF5u);
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_45;
    }
    v21 = 10;
    goto LABEL_44;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0LL;
  for ( i = (void *)*StringRawBuffer; (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i; i = (void *)StringRawBuffer[v6] )
    ++v6;
  ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(i, 10LL, StringRawBuffer, v6, v23, (void **)this + 1);
  if ( ThumbnailFileName >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v9 + 80))(
           a2,
           &v25) < 0
      || WindowsIsStringEmpty(v25) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v25, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (char *)this + 32,
                            v11,
                            v10,
                            0x400uLL,
                            v24,
                            (void **)this + 4);
    }
    if ( v25 )
      WindowsDeleteString(v25);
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
          v25 = 0LL;
          v14 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *))(v13 + 96);
          v15 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v25, &v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
          if ( v14(a2, v15) >= 0 )
          {
            LOBYTE(v16) = 1;
            ThumbnailFileName = _HStringVectorToStringArray(v16, v25, (char *)this + 64, (char *)this + 72);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          if ( ThumbnailFileName >= 0 )
          {
            v17 = *(_QWORD *)a2;
            v25 = 0LL;
            v18 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, __int64 *))(v17 + 104);
            v19 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v25, &v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            ThumbnailFileName = v18(a2, v19);
            if ( ThumbnailFileName < 0 )
            {
              if ( *((_DWORD *)this + 16) )
                ThumbnailFileName = 0;
            }
            else
            {
              ThumbnailFileName = _HStringVectorToStringArray(0LL, v25, (char *)this + 68, (char *)this + 80);
              if ( ThumbnailFileName >= 0 && !*((_DWORD *)this + 16) && !*((_DWORD *)this + 17) )
              {
                ThumbnailFileName = -2147024809;
                OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0xDu,
                    (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                    -2147024809);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          }
        }
        goto LABEL_45;
      }
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_45;
      }
      v21 = 12;
LABEL_44:
      WPP_SF_d(v20[12], v21, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, -2147024809);
    }
  }
LABEL_45:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)ThumbnailFileName;
}
