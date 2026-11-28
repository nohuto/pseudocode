/*
 * XREFs of ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x180651EB0
 * Callers:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18003530C (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHAnimateWindowSize(HWND a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  LPVOID v8; // [rsp+40h] [rbp-18h] BYREF
  int cy; // [rsp+74h] [rbp+1Ch]

  cy = HIDWORD(a3);
  if ( CoCreateInstance(&CLSID_AnimateWindowSize, 0LL, 3u, &GUID_22e4c895_8ab9_40bb_b81a_001dd9b1f449, &v8) < 0
    || (v6 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64, int, _DWORD, int))(*(_QWORD *)v8 + 24LL))(
               v8,
               a1,
               a2,
               a3,
               300,
               0,
               32778),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8),
        v6 < 0) )
  {
    SetWindowPos(a1, 0LL, 0, 0, a3, cy, 0x16u);
    return 0;
  }
  return (unsigned int)v6;
}
