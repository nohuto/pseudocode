/*
 * XREFs of ?GetKeyAndName@CCscUiCmdObj_WorkOfflineOnline@@UEAAJPEAPEAUHKEY__@@PEAPEAG@Z @ 0x1802B3E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::GetKeyAndName(
        CCscUiCmdObj_WorkOfflineOnline *this,
        HKEY *phkResult,
        unsigned __int16 **a3)
{
  LSTATUS v5; // eax
  int v6; // ebx

  *a3 = 0LL;
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CommandStore",
         0,
         9u,
         phkResult);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 < 0 || (v6 = SHStrDupW(L"Windows.CscWorkOfflineOnline", a3), v6 < 0) )
  {
    if ( *phkResult )
    {
      RegCloseKey(*phkResult);
      *phkResult = 0LL;
    }
  }
  return (unsigned int)v6;
}
