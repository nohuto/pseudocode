/*
 * XREFs of NtUserGetOemBitmapSize
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetOemBitmapSize(unsigned int a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  UINT DpiForSystem; // eax
  char *OemBitmapInfoForDpi; // rax
  __int64 v12; // [rsp+60h] [rbp+18h]

  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( a1 < 0x5D )
  {
    DpiForSystem = GetDpiForSystem();
    OemBitmapInfoForDpi = GetOemBitmapInfoForDpi(a1, DpiForSystem);
    v7 = (unsigned int)*((__int16 *)OemBitmapInfoForDpi + 2);
    v5 = (unsigned int)*((__int16 *)OemBitmapInfoForDpi + 3);
    v6 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_QWORD *)MmUserProbeAddress;
    }
    HIDWORD(v12) = *((__int16 *)OemBitmapInfoForDpi + 3);
    LODWORD(v12) = *((__int16 *)OemBitmapInfoForDpi + 2);
    *a2 = v12;
    if ( (_DWORD)v7 && (_DWORD)v5 )
    {
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
