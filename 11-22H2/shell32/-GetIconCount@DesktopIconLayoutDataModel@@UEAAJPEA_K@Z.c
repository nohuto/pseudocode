/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800DED50
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18008A478 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18008A4B8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18008C1D8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800A607C (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9F70 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int Desktop; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v12; // rdx
  struct DesktopData *v13; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14[1] = this;
  v14[0] = &off_1806BF2E8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)v14,
    0LL,
    1);
  *a2 = 0LL;
  if ( *((_BYTE *)this + 96) )
  {
    Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 121LL;
    }
    else
    {
      Desktop = DesktopDictionary::GetDesktop(
                  (DesktopIconLayoutDataModel *)((char *)this + 8),
                  *((_QWORD *)this + 11),
                  &v13);
      v7 = Desktop;
      if ( Desktop < 0 )
      {
        v12 = 124LL;
      }
      else
      {
        Desktop = DesktopData::GetIconCount(v13, a2);
        v7 = Desktop;
        if ( Desktop < 0 )
        {
          v12 = 125LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v8, v9, v10);
          v7 = Desktop;
          if ( Desktop >= 0 )
            goto LABEL_6;
          v12 = 127LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v14);
    return v7;
  }
LABEL_6:
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return 0LL;
}
