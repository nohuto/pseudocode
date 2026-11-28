/*
 * XREFs of ?SaveDeviceConvertibility@TabletModeController@@AEAAJXZ @ 0x180070D64
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800703B8 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18002140C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180070E04 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?GetChassisType@TabletModeController@@AEAAJPEAW4ChassisType@@@Z @ 0x1803DA054 (-GetChassisType@TabletModeController@@AEAAJPEAW4ChassisType@@@Z.c)
 *     ?IsDeviceFormConvertible@TabletModeController@@AEAA_NXZ @ 0x1803DAAAC (-IsDeviceFormConvertible@TabletModeController@@AEAA_NXZ.c)
 */

__int64 __fastcall TabletModeController::SaveDeviceConvertibility(TabletModeController *this)
{
  LSTATUS v2; // eax
  unsigned int *v3; // r8
  unsigned int v4; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  TabletModeController *v8; // rcx
  BOOL v9; // r9d
  signed int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v12; // [rsp+68h] [rbp+10h] BYREF
  HKEY v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &v13,
         0LL);
  v4 = v2;
  if ( v2 > 0 )
    v4 = (unsigned __int16)v2 | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
  {
    v6 = v4;
    v7 = 1128LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  if ( !(unsigned int)SHRegValueExists(v13, L"DeviceConvertible", v3) )
  {
    v12 = 2;
    TabletModeController::GetChassisType(this, (enum ChassisType *)&v12);
    v9 = (unsigned int)(v12 - 30) <= 2 || TabletModeController::IsDeviceFormConvertible(v8);
    v10 = SHRegSetBOOL(v13, 0LL, L"DeviceConvertible", v9);
    v4 = v10;
    if ( v10 < 0 )
    {
      v6 = (unsigned int)v10;
      v7 = 1135LL;
      goto LABEL_14;
    }
  }
  v4 = 0;
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v13);
  return v4;
}
