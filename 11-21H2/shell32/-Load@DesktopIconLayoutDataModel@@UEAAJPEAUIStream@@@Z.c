/*
 * XREFs of ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180059620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800591A0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180066C60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Load(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[1] = this;
  v8[0] = &off_18060D9C0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v9,
    (struct wil::details::IFailureCallback *)v8,
    0LL,
    1);
  *((_BYTE *)this + 96) = 0;
  SimpleList<DesktopData>::Clear((__int64)this + 56);
  v4 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 17LL;
  }
  else
  {
    v4 = DesktopIconLayoutDataModel::PostOperationValidate(this);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_4;
    }
    v7 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v4);
LABEL_4:
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  return v5;
}
