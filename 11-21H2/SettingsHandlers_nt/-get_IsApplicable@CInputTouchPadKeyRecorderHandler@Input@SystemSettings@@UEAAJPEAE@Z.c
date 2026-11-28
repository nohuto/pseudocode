/*
 * XREFs of ?get_IsApplicable@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180171300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  __int64 v3; // rdi
  LSTATUS ValueW; // eax
  bool v6; // sf
  const WCHAR *v7; // r8
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  pcbData = 4;
  *a2 = 0;
  v3 = *((_QWORD *)this + 11);
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(LPCWSTR *)(v3 + 56),
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v7 = *(const WCHAR **)(v3 + 40);
    pcbData = 4;
    v8 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v7,
           0x10u,
           0LL,
           &v12,
           &pcbData);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( !v9 )
    {
      if ( v12 == *(_DWORD *)(v3 + 52) && pvData == *(_DWORD *)(v3 + 64) )
        v2 = 1;
      *a2 = v2;
    }
  }
  return 0LL;
}
