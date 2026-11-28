/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180485660
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18048509C (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x1804860D0 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180486190 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  DirectUI::Element *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  CPreviewTitleAreaWorkItem *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DirectUI::DUIXmlParser *v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h] BYREF
  DirectUI::Element *v17; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-28h] BYREF

  Site = -2147467259;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v5,
        &PreviewPane_MetadataExtractorDispatch_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppv);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 17);
    }
    v17 = v5;
    v18 = 0;
    DirectUI::Element::StartDefer(v5, &v18);
    if ( *((_QWORD *)this + 10) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 17), 1);
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 17) + 208LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 65, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v15);
        if ( Site >= 0 )
        {
          v7 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v7 + 280), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v7 + 288), 0LL);
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   &v16);
          if ( Site >= 0 )
          {
            v8 = *((_DWORD *)this + 43);
            if ( v8 == 1 )
            {
              v9 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 22) != 0,
                     0,
                     v16,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v15);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v9,
                v16,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v15);
            }
            else
            {
              Site = s_FillPreviewPaneCount(*((struct DirectUI::Element **)this + 17), *((_DWORD *)this + 42), v8, v15);
              if ( Site >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v10,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  v15);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v15);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v11, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v12,
          &PreviewPane_MetadataExtractorDispatch_Stop,
          v13,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
  }
  return (unsigned int)Site;
}
