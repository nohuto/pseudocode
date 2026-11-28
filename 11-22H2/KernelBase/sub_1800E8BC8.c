/*
 * XREFs of sub_1800E8BC8 @ 0x1800E8BC8
 * Callers:
 *     sub_1800EDBAC @ 0x1800EDBAC (sub_1800EDBAC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     OpenMutexW @ 0x18007CA10 (OpenMutexW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 */

__int64 __fastcall sub_1800E8BC8(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v5; // edx
  HANDLE v7; // rax
  WCHAR Name[128]; // [rsp+20h] [rbp-118h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+0h]

  v4 = sub_1800E8670(Name, a2, a3, a3);
  if ( v4 < 0 )
  {
    v5 = 57;
LABEL_3:
    sub_180013598((int)retaddr, v5, (int)"FC\\fc_win32_utilities.h", v4);
    return (unsigned int)v4;
  }
  v7 = OpenMutexW(0x100000u, 0, Name);
  if ( v7 )
  {
    sub_18004512C(a1, (__int64)v7);
  }
  else
  {
    v4 = sub_180138CB8();
    if ( v4 < 0 )
    {
      v5 = 59;
      goto LABEL_3;
    }
  }
  return 0LL;
}
