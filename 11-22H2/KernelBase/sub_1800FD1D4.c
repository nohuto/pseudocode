/*
 * XREFs of sub_1800FD1D4 @ 0x1800FD1D4
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800FD070 (K32EnumProcessModulesEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18005953C @ 0x18005953C (sub_18005953C.c)
 */

__int64 __fastcall sub_1800FD1D4(HANDLE hProcess, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v10; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v12; // [rsp+40h] [rbp-88h]
  __int64 v13; // [rsp+48h] [rbp-80h]
  __int64 v14; // [rsp+60h] [rbp-68h]

  v7 = 0LL;
  v8 = a3 >> 3;
  v13 = 0LL;
  v12 = 0LL;
  while ( sub_18005953C(hProcess, (__int64)v11, &v10) )
  {
    if ( (unsigned int)v7 < v8 )
      *(_QWORD *)(a2 + 8 * v7) = v14;
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 > 0x2710 )
    {
      RtlSetLastWin32Error(6u);
      return 0LL;
    }
  }
  *a4 = 8 * v7;
  return 1LL;
}
