/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097540
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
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
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v5 + 96))(v4, 1LL, &pv);
  String = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147024894 )
    {
      *a2 = 0LL;
      String = 0;
    }
  }
  else
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a2, v7);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return String;
}
