/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800E9020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180066C60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
  const char *v10; // r9
  __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v15; // rdx
  struct DesktopData *v16; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-50h] BYREF
  int v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17[1] = this;
  v17[0] = &off_18060D9C8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)v17,
    0LL,
    1);
  if ( !*((_BYTE *)this + 96) )
    goto LABEL_6;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v6, v7, 0LL);
  v9 = Desktop;
  if ( Desktop < 0 )
  {
    v15 = 143LL;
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
      v15 = 146LL;
    }
    else
    {
      Desktop = DesktopData::GetIcons(v16, a2, a3, v10);
      v9 = Desktop;
      if ( Desktop < 0 )
      {
        v15 = 147LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v11, v12, v13);
        v9 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v9 = 0;
          goto LABEL_7;
        }
        v15 = 149LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_7:
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v9;
}
