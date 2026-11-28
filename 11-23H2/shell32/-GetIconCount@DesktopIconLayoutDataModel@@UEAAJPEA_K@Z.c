/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CE5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B9F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180091000 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009C574 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800CEE38 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9530 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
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
  int v13; // [rsp+20h] [rbp-68h]
  struct DesktopData *v14; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = this;
  v15[0] = &off_1806C0908;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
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
                  &v14);
      v7 = Desktop;
      if ( Desktop < 0 )
      {
        v12 = 124LL;
      }
      else
      {
        Desktop = DesktopData::GetIconCount(v14, a2);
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
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop,
      v13);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v15);
    return v7;
  }
LABEL_6:
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return 0LL;
}
