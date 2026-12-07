/*
 * XREFs of ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 * Callees:
 *     ?IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStabilization@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetFileDescription
 *     SetDlgItemTextWithToolTip
 */

void __fastcall SetFriendlyNameText(
        const unsigned __int16 *a1,
        struct CFilePropSheetPage *a2,
        struct IAssocInfo *a3,
        int *a4)
{
  int v4; // esi
  bool v7; // al
  HWND DlgItem; // rax
  BOOL v9; // eax
  int v10; // [rsp+30h] [rbp-248h] BYREF
  int v11[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v10 = 260;
  Buffer[0] = 0;
  v4 = (int)a4;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           32LL,
           Buffer,
           &v10) < 0 )
    {
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
    }
  }
  else
  {
    v11[0] = 260;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStabilization>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
    v7 = IsPartialCloudFilePathReparsePoint(a1);
    if ( !a1 || !*a1 || v7 || !(unsigned int)GetFileDescription((__int64)a1, (__int64)Buffer, (__int64)v11) )
    {
      StringCchCopyW((char *)Buffer, 260LL, (char *)a2 + 664);
    }
  }
  SetDlgItemTextWithToolTip(*((HWND *)a2 + 2), 13153, Buffer, (HWND *)a2 + 82);
  DlgItem = GetDlgItem(*((HWND *)a2 + 2), 13155);
  v9 = IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(a2, v4, v9);
}
