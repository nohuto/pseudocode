/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CE500
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B9F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180090D4C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009C574 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800CEE38 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9530 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned __int64 a3)
{
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  int Desktop; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 *v11; // r8
  unsigned __int64 v12; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-78h]
  struct DesktopData *v16; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-50h] BYREF
  int v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17[1] = this;
  v17[0] = &off_1806C0908;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)v17,
    0LL,
    1);
  if ( *((_BYTE *)this + 96) )
  {
    Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v6, v7, 0LL);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v14 = 143LL;
    }
    else
    {
      Desktop = DesktopDictionary::GetDesktop(
                  (DesktopIconLayoutDataModel *)((char *)this + 8),
                  *((_QWORD *)this + 11),
                  &v16);
      v9 = Desktop;
      if ( Desktop < 0 )
      {
        v14 = 146LL;
      }
      else
      {
        Desktop = DesktopData::GetIcons(v16, a2, a3);
        v9 = Desktop;
        if ( Desktop < 0 )
        {
          v14 = 147LL;
        }
        else
        {
          Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v10, v11, v12);
          v9 = Desktop;
          if ( Desktop >= 0 )
            goto LABEL_6;
          v14 = 149LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop,
      v15);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v17);
    return v9;
  }
LABEL_6:
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return 0LL;
}
