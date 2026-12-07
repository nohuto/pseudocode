/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rbx
  bool v8; // zf
  signed int v9; // r8d
  int v10; // eax
  int i; // esi
  unsigned __int8 v12; // r9
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DirectUI::DUIXmlParser *v18; // [rsp+30h] [rbp-78h] BYREF
  __int64 v19; // [rsp+38h] [rbp-70h] BYREF
  int v20; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21; // [rsp+48h] [rbp-60h] BYREF
  int v22; // [rsp+50h] [rbp-58h] BYREF
  struct _tagpropertykey v23; // [rsp+58h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+88h] [rbp-20h] BYREF

  Site = -2147467259;
  v5 = *((_QWORD *)this + 18);
  if ( !v5 || *(_DWORD *)(v5 + 264) == 1 )
  {
    return (unsigned int)Site;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_MetadataExtractorDispatch_Start, a3, 1u, &ppv);
  }
  v21 = *((_QWORD *)this + 18);
  v22 = 0;
  DirectUI::Element::StartDefer(v21, (__int64)&v22);
  if ( *((_QWORD *)this + 10) )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
    {
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 18) + 208LL) & -(__int64)(*((_QWORD *)this + 18) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource((__int64)g_hinst, 8, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v18);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
          goto LABEL_34;
        }
        v7 = *((_QWORD *)this + 18);
        IUnknown_Set((IUnknown **)(v7 + 288), *((IUnknown **)this + 21));
        IUnknown_Set((IUnknown **)(v7 + 296), 0LL);
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                 *((_QWORD *)this + 12),
                 &v20);
        if ( Site >= 0 )
        {
          v8 = v20 == 0;
          if ( v20 > 0 )
          {
            v9 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 22) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   v18);
            v10 = v20;
            if ( v9 < v20 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 22) > 1u,
                          v9,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          v18); ; ++i )
              {
                v10 = v20;
                if ( i >= v20 )
                {
                  break;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       (unsigned int)i,
                       &v23) >= 0
                  && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, __int64 *))(**((_QWORD **)this + 10) + 72LL))(
                       *((_QWORD *)this + 10),
                       &v23,
                       &pvar,
                       &v19) >= 0 )
                {
                  if ( (_DWORD)v19 == 3 || *((_DWORD *)this + 29) == 1 )
                  {
                    v12 = 1;
                  }
                  else
                  {
                    v12 = 0;
                    *((_DWORD *)this + 30) = 1;
                  }
                  s_AddRow(
                    *((struct DirectUI::Element **)this + 18),
                    &v23,
                    &pvar,
                    v12,
                    v18,
                    *((_DWORD *)this + 45) > 1u);
                  PropVariantClear(&pvar);
                }
              }
            }
            v8 = v10 == 0;
          }
          if ( v8 )
          {
            v13 = *((_DWORD *)this + 45) == 0;
            if ( *((_DWORD *)this + 45) )
            {
              goto LABEL_29;
            }
            if ( !*((_DWORD *)this + 47) )
            {
              v19 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          (__int64)v18,
                          (__int64)L"PreviewSelectionInvatation",
                          0LL,
                          *((_QWORD *)this + 18),
                          0LL,
                          (__int64)&v19) >= 0 )
              {
                DirectUI::Element::Add(*((_QWORD *)this + 18), v19);
              }
            }
          }
        }
        v13 = *((_DWORD *)this + 45) == 0;
LABEL_29:
        if ( !v13 && *((_DWORD *)this + 30) )
        {
          CMetadataExtractorWorkItem::_AddSaveCancel(this, v18);
        }
        CMetadataExtractorWorkItem::_AddSpacer(this, v18);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, v18);
        DirectUI::DUIXmlParser::Destroy((__int64)v18);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v14, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v15, &PreviewPane_MetadataExtractorDispatch_Stop, v16, 1u, &ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  return (unsigned int)Site;
}
