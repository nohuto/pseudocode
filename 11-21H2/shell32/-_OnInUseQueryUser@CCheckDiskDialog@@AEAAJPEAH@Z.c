/*
 * XREFs of ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x18026A0D8
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180268C70 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     SHFusionTaskDialogIndirect @ 0x1805DF044 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnInUseQueryUser(HWND *this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-E0h] BYREF
  HWND v6; // [rsp+24h] [rbp-DCh]
  HINSTANCE v7; // [rsp+2Ch] [rbp-D4h]
  int v8; // [rsp+38h] [rbp-C8h]
  WCHAR *v9; // [rsp+3Ch] [rbp-C4h]
  __int64 v10; // [rsp+4Ch] [rbp-B4h]
  __int64 v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+5Ch] [rbp-A4h]
  void *v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+68h] [rbp-98h]
  _DWORD v15[4]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR String[128]; // [rsp+D0h] [rbp-30h] BYREF

  *a2 = 0;
  GetWindowTextW(this[2], String, 128);
  memset_0(&v5, 0, 0xA0uLL);
  v6 = this[2];
  v7 = g_hinst;
  v9 = String;
  v12 = 2;
  v14 = 2;
  v13 = &unk_1806AB060;
  v5 = 160;
  v10 = 28839LL;
  v11 = 28840LL;
  v8 = 8;
  result = SHFusionTaskDialogIndirect(&v5, v15, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v15[0] == 6 )
      *a2 = 1;
    if ( v15[0] == 1003 )
      *((_DWORD *)this + 22) = 1;
  }
  return result;
}
