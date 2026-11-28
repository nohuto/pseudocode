/*
 * XREFs of ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x140035674
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x1400355A8 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ABA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400710B8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsoCommitHelper::GetRegValue(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int *a3)
{
  unsigned __int32 ValueW; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-38h]
  unsigned int pvData; // [rsp+40h] [rbp-18h] BYREF
  HKEY hkey[2]; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  hkey[0] = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, hkey);
  if ( ValueW - 2 <= 1 )
    goto LABEL_2;
  if ( !ValueW )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], 0LL, lpValue, 0x18u, 0LL, &pvData, &pcbData);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        v8 = 265LL;
        goto LABEL_12;
      }
      *a3 = pvData;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hkey,
        0LL);
    }
LABEL_2:
    v6 = 0;
    goto LABEL_3;
  }
  v8 = 247LL;
LABEL_12:
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v8,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)ValueW,
         v9);
LABEL_3:
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return v6;
}
