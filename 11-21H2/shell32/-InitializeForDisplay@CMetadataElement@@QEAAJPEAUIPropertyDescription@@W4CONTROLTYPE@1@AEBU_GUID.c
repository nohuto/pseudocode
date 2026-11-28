/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001A0C4
 * Callers:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x180047320 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804825A8 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180484DB4 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804863C0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18001A2B4 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180480288 (-_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 */

__int64 __fastcall CMetadataElement::InitializeForDisplay(__int64 a1, IUnknown *a2, int a3, __int64 a4, char a5)
{
  __int64 result; // rax
  char v9; // cl
  __int64 v10; // rax
  bool v11; // al
  int v12; // ecx
  GUID **v13; // rdx
  __int64 v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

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
  if ( !a3 )
  {
    *(_BYTE *)(a1 + 268) = 1;
    v9 = 1;
LABEL_4:
    *(_DWORD *)(a1 + 224) = 1;
    goto LABEL_5;
  }
  if ( a3 == 1 )
  {
    ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 2LL, &v17);
    v9 = *(_BYTE *)(a1 + 268);
    if ( !v9 )
    {
      v9 = (v17 & 2) != 0;
      *(_BYTE *)(a1 + 268) = v9;
      if ( !v9 )
      {
        v11 = (unsigned __int8)_HasEditControl(*(_QWORD *)(a1 + 216)) == 0;
        *(_BYTE *)(a1 + 268) = v11;
        v9 = v11;
      }
    }
    goto LABEL_4;
  }
LABEL_5:
  *(_BYTE *)(a1 + 270) = 0;
  if ( v9 && ((int (__fastcall *)(IUnknown *, _QWORD, IID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rclsid) >= 0 )
  {
    v10 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
      *(_BYTE *)(a1 + 270) = 0;
      if ( a5 )
      {
        v12 = 0;
        v13 = &CMetadataElement::c_rgclsidSuppressedMultiSelection;
        do
        {
          if ( *(_BYTE *)(a1 + 270) )
            break;
          v14 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&(*v13)->Data1;
          if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&(*v13)->Data1 )
            v14 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)(*v13)->Data4;
          if ( !v14 )
            *(_BYTE *)(a1 + 270) = 1;
          ++v12;
          ++v13;
        }
        while ( !v12 );
      }
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 128LL))(ppv, &v17) >= 0 && (v17 & 6) == 6 )
          *(_BYTE *)(a1 + 268) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
}
