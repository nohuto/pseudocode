/*
 * XREFs of sub_1800F10E4 @ 0x1800F10E4
 * Callers:
 *     sub_1800EE25C @ 0x1800EE25C (sub_1800EE25C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EFA60 @ 0x1800EFA60 (sub_1800EFA60.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800F10E4(HKEY hKey, LPCWSTR lpValueName, __int64 a3)
{
  LSTATUS v6; // eax
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rbx
  LSTATUS v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  sub_1800E5834(a3 + 8);
  v6 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, 0LL, &cbData);
  if ( v6 == 2 )
    return 0LL;
  if ( v6 < 0 )
    return sub_1800FD3C0(retaddr, 394LL, "FC\\fc_utilities.h", (unsigned int)v6);
  ProcessHeap = GetProcessHeap();
  lpData = (BYTE *)RtlAllocateHeap(ProcessHeap, 8u, cbData);
  if ( !lpData )
  {
    sub_180013598((int)retaddr, 398, (int)"FC\\fc_utilities.h", -2147024882);
    return 2147942414LL;
  }
  v10 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
  if ( v10 == 2 )
    goto LABEL_12;
  if ( v10 >= 0 )
  {
    v12 = sub_1800EFA60(cbData, (size_t *)lpData, a3);
    v11 = v12;
    if ( v12 < 0 )
    {
      sub_180013598((int)retaddr, 408, (int)"FC\\fc_utilities.h", v12);
      goto LABEL_13;
    }
LABEL_12:
    v11 = 0;
    goto LABEL_13;
  }
  v11 = sub_1800FD3C0(retaddr, 405LL, "FC\\fc_utilities.h", (unsigned int)v10);
LABEL_13:
  sub_18008A718(lpData);
  return v11;
}
