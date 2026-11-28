/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18005C810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18005CB68 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18005D274 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  struct DesktopData *v14; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-11h] BYREF
  int v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v15[0] = &off_18060D9C8;
  v15[1] = a1;
  v16[0] = 0LL;
  v16[1] = v15;
  v16[2] = 0LL;
  v17 = 0;
  v18 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  if ( !*(_BYTE *)(a1 + 96) )
    goto LABEL_7;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v13 = 165LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(a1 + 8), *(_QWORD *)(a1 + 88), &v14);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v13 = 168LL;
    }
    else
    {
      Desktop = DesktopData::SetIcons(v14, a2, a3, a4);
      v11 = Desktop;
      if ( Desktop < 0 )
      {
        v13 = 169LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v13 = 171LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1);
          v11 = Desktop;
          if ( Desktop >= 0 )
          {
LABEL_7:
            v11 = 0;
            goto LABEL_8;
          }
          v13 = 173LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_8:
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v11;
}
