/*
 * XREFs of ?GetContentLabel@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800973A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetContentLabel(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // edi
  unsigned int v7; // r8d
  unsigned int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  pv = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 27);
  v5 = *v4;
  v10 = -1LL;
  v11 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v5 + 72))(v4, &pv);
  if ( v6 >= 0 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a2, v7);
    if ( pv )
      CoTaskMemFree(pv);
    return String;
  }
  else
  {
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)v6;
  }
}
