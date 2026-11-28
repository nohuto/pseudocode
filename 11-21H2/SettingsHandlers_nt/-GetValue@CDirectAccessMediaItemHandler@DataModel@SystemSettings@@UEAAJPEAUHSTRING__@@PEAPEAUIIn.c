/*
 * XREFs of ?GetValue@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A1830
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::GetValue(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v6; // r8
  WCHAR *v7; // rbx
  int String; // edi
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  *a3 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Status", -1, 0) == 2 )
  {
    v7 = 0LL;
    pv = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( dword_1803340D8 != 3
      || (v11 = -1LL,
          v12 = -1LL,
          String = SystemSettings::DataModel::GetResourceStringById(
                     (SystemSettings::DataModel *)L"SystemSettings_Connections_Connected",
                     (unsigned __int16 **)&pv,
                     v6),
          v7 = (WCHAR *)pv,
          String >= 0) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, (unsigned int)v6);
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)String;
}
