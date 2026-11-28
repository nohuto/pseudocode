/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097470
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180098214 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetDefaultHandler(
        __int64 **this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // r8d
  unsigned int String; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize((SystemSettings::DataModel::CAutoplayContentHandler *)this);
  if ( (int)result >= 0 )
  {
    pv = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = this[26];
    v6 = *v5;
    v10 = -1LL;
    v11 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, LPVOID *))(v6 + 88))(v5, 1LL, 0LL, &pv) >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a2, v7);
      if ( pv )
        CoTaskMemFree(pv);
      return String;
    }
    else
    {
      *a2 = 0LL;
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
  }
  return result;
}
