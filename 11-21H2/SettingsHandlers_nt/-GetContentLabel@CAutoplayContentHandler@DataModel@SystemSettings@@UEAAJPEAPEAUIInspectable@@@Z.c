/*
 * XREFs of ?GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800972E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180098214 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetContentLabel(
        __int64 **this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // edi
  unsigned int v8; // r8d
  unsigned int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize((SystemSettings::DataModel::CAutoplayContentHandler *)this);
  if ( (int)result >= 0 )
  {
    pv = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v5 = this[26];
    v6 = *v5;
    v11 = -1LL;
    v12 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v6 + 64))(v5, &pv);
    if ( v7 >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a2, v8);
      if ( pv )
        CoTaskMemFree(pv);
      return String;
    }
    else
    {
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)v7;
    }
  }
  return result;
}
