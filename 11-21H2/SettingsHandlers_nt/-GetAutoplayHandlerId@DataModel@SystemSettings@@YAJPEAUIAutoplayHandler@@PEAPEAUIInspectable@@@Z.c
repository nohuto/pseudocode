/*
 * XREFs of ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x180097260
 * Callers:
 *     ??$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayContentHandler@@PEAPEAUIInspectable@@@Z @ 0x18009661C (--$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayC.c)
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x18009681C (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerId(
        SystemSettings::DataModel *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 v4; // rax
  int String; // ebx
  unsigned int v6; // r8d
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv[0] = 0LL;
  v4 = *(_QWORD *)this;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  String = (*(__int64 (__fastcall **)(SystemSettings::DataModel *, LPVOID *, struct IInspectable **))(v4 + 32))(
             this,
             pv,
             a3);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v6);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)String;
}
