/*
 * XREFs of sub_18000234C @ 0x18000234C
 * Callers:
 *     GetPackagedDataForFile @ 0x1800023D0 (GetPackagedDataForFile.c)
 * Callees:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_1800B4C3C @ 0x1800B4C3C (sub_1800B4C3C.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 */

__int64 __fastcall sub_18000234C(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r14
  int DesktopAppXActivationInfo; // ebx
  __int64 v8; // rdx
  __int64 v10; // rbp
  ULONG LastError; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a3;
  LOBYTE(a3) = a4;
  DesktopAppXActivationInfo = sub_180002884(a2, v5, a3, a1);
  if ( DesktopAppXActivationInfo < 0 )
  {
    v8 = 761LL;
LABEL_3:
    sub_180013598(
      retaddr,
      v8,
      "onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (unsigned int)DesktopAppXActivationInfo);
    return (unsigned int)DesktopAppXActivationInfo;
  }
  if ( a4 && *(_BYTE *)a1 && *(_DWORD *)(a1 + 548) != 1 )
  {
    DesktopAppXActivationInfo = sub_180166C20(a1, v5);
    if ( DesktopAppXActivationInfo < 0 )
    {
      v8 = 766LL;
      goto LABEL_3;
    }
    if ( *(_DWORD *)(a1 + 548) == 4 )
    {
      if ( !(unsigned __int8)sub_1800B4C3C() )
      {
        DesktopAppXActivationInfo = -2147418113;
        v8 = 771LL;
        goto LABEL_3;
      }
      v10 = *(_QWORD *)(a1 + 616);
      if ( v10 )
      {
        LastError = GetLastError();
        FreeDesktopAppXActivationInfo(v10);
        RtlSetLastWin32Error(LastError);
      }
      *(_QWORD *)(a1 + 616) = 0LL;
      DesktopAppXActivationInfo = CreateDesktopAppXActivationInfo(a1 + 262, v5, a1 + 616);
      if ( DesktopAppXActivationInfo < 0 )
      {
        v8 = 772LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
