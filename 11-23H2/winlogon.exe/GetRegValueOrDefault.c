/*
 * XREFs of ?GetRegValueOrDefault@@YAJPEBG0KPEAK@Z
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRegValueOrDefault(LPCWSTR lpSubKey, LPCWSTR lpValue, DWORD a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  unsigned __int32 v7; // eax
  unsigned __int32 ValueW; // eax
  HKEY hkey[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  pcbData = a3;
  if ( a4 )
  {
    v6 = 0;
    *a4 = 0;
    hkey[0] = 0LL;
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, hkey);
    if ( v7 - 2 > 1 )
    {
      if ( v7 )
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               253LL,
               (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
               (const char *)v7);
      }
      else
      {
        pcbData = 4;
        ValueW = RegGetValueW(hkey[0], 0LL, lpValue, 0x18u, 0LL, &pvData, &pcbData);
        if ( ValueW != 2 )
        {
          if ( ValueW )
          {
            v6 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   271LL,
                   (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
                   (const char *)ValueW);
          }
          else
          {
            *a4 = pvData;
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
              hkey,
              0LL);
          }
        }
      }
    }
    if ( hkey[0] )
    {
      RegCloseKey(hkey[0]);
    }
    return v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      238LL,
      (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
