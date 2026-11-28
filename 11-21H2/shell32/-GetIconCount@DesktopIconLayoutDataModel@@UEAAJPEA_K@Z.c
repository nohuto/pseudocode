/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800596F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180066C60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  int Desktop; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  struct DesktopData *v10; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-40h] BYREF
  int v13; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11[1] = this;
  v11[0] = &off_18060D9C8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)v11,
    0LL,
    1);
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 96) )
    goto LABEL_6;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v9 = 121LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                *((_QWORD *)this + 11),
                &v10);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v9 = 124LL;
    }
    else
    {
      Desktop = DesktopData::GetIconCount(v10, a2);
      v7 = Desktop;
      if ( Desktop < 0 )
      {
        v9 = 125LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
        v7 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v7 = 0;
          goto LABEL_7;
        }
        v9 = 127LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_7:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v7;
}
