/*
 * XREFs of IsNLSDefinedString @ 0x18014AD20
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800ACFFC @ 0x1800ACFFC (sub_1800ACFFC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall IsNLSDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  ULONG v8; // eax
  ULONG v9; // ecx
  PVOID v11; // rax
  __int128 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (__int128 *)lpVersionInformation;
  v8 = sub_1800ACFFC(&v12);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  v11 = sub_1800353B0((__int16 *)&localAppDataRelativePath, (__int64)v12, 0LL);
  if ( !v11 )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))v11 + 32))(
           v11,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
