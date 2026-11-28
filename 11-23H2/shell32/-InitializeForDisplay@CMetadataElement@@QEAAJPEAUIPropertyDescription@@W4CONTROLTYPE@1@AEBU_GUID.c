/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18050EE5C
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180511830 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180513F30 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x180515530 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18052F778 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1801CCBD0 (-_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?_SetControlDrawingSuppression@CMetadataElement@@AEAAX_NAEBU_GUID@@@Z @ 0x18050F56C (-_SetControlDrawingSuppression@CMetadataElement@@AEAAX_NAEBU_GUID@@@Z.c)
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18050F754 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 */

__int64 __fastcall CMetadataElement::InitializeForDisplay(__int64 a1, IUnknown *a2, int a3, __int64 a4, bool a5)
{
  __int64 result; // rax
  char v9; // cl
  bool v10; // al
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-18h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  result = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
             &punk);
  if ( (int)result < 0 )
    return result;
  IUnknown_Set((IUnknown **)(a1 + 216), punk);
  v9 = a3 == 0;
  *(_BYTE *)(a1 + 268) = a3 == 0;
  *(GUID *)(a1 + 228) = GUID_NULL;
  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_9;
    ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 2LL, &v13);
    v9 = *(_BYTE *)(a1 + 268);
    if ( !v9 )
    {
      v9 = (v13 & 2) != 0;
      *(_BYTE *)(a1 + 268) = v9;
      if ( !v9 )
      {
        v10 = !_HasEditControl(*(_QWORD *)(a1 + 216));
        *(_BYTE *)(a1 + 268) = v10;
        v9 = v10;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 268) = 1;
    v9 = 1;
  }
  *(_DWORD *)(a1 + 224) = 1;
LABEL_9:
  *(_BYTE *)(a1 + 270) = 0;
  if ( v9 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rguid1) >= 0
      && !IsEqualGUID(&rguid1, &GUID_NULL) )
    {
      CMetadataElement::_SetControlDrawingSuppression((CMetadataElement *)a1, a5, &rguid1);
      if ( CoCreateInstance(&rguid1, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 128LL))(ppv, &v13) >= 0 && (v13 & 6) == 6 )
          *(_BYTE *)(a1 + 268) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
}
