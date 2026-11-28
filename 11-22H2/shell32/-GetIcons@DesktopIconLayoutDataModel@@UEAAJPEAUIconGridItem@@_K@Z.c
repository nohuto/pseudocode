/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800DEC00
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18008A478 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18008A4B8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18008C1D8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800A614C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9F70 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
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
  struct DesktopData *v15; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-50h] BYREF
  int v18; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16[1] = this;
  v16[0] = &off_1806BF2E8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)v16,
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
                  &v15);
      v9 = Desktop;
      if ( Desktop < 0 )
      {
        v14 = 146LL;
      }
      else
      {
        Desktop = DesktopData::GetIcons(v15, a2, a3);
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
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v16);
    return v9;
  }
LABEL_6:
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return 0LL;
}
