/*
 * XREFs of ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x18001E524
 * Callers:
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x18001E454 (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall GetRegValue(const unsigned __int16 *a1, const WCHAR *a2, unsigned int a3, unsigned int *a4)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  DWORD v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+54h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v8 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
             a2,
             0x10u,
             0LL,
             a4,
             &v8);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( v7 )
    *a4 = a3;
}
