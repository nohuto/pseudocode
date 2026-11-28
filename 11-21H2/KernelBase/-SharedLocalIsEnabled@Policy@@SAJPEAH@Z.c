/*
 * XREFs of ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180008518
 * Callers:
 *     SharedLocalIsEnabled @ 0x1800084B0 (SharedLocalIsEnabled.c)
 *     AppXPreCreationExtension @ 0x1800085A0 (AppXPreCreationExtension.c)
 * Callees:
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 */

__int64 __fastcall Policy::SharedLocalIsEnabled(int *a1)
{
  int v1; // ebx
  LSTATUS ValueW; // eax
  unsigned int v4; // ecx
  int v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v7 = 4;
  v6 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateManager",
             L"AllowSharedLocalAppData",
             0x10u,
             0LL,
             &v6,
             &v7);
  v4 = ValueW;
  if ( !ValueW )
  {
    LOBYTE(v1) = v6 != 0;
    goto LABEL_4;
  }
  if ( (unsigned int)(ValueW - 2) <= 1 )
  {
    v4 = 0;
LABEL_4:
    *a1 = v1;
  }
  return v4;
}
