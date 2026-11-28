/*
 * XREFs of sub_1800E8528 @ 0x1800E8528
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     CreateMutexExW @ 0x180044CD0 (CreateMutexExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_1800626AC @ 0x1800626AC (sub_1800626AC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800E8528(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  HANDLE v6; // rax
  int v8; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Name[128]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+158h] [rbp+58h]

  v4 = sub_1800E8670(Name, a2, a3, (unsigned int)a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SecurityDescriptor = 0LL;
    sub_1800626AC(&SecurityDescriptor, 0LL);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;0x00100000;;;WD)", 1u, &SecurityDescriptor, 0LL) )
    {
      *(&MutexAttributes.nLength + 1) = 0;
      *(&MutexAttributes.bInheritHandle + 1) = 0;
      MutexAttributes.bInheritHandle = 0;
      MutexAttributes.lpSecurityDescriptor = SecurityDescriptor;
      MutexAttributes.nLength = 24;
      v6 = CreateMutexExW(&MutexAttributes, Name, 0, 0x100000u);
      if ( v6 )
      {
        sub_18004512C(a1, (__int64)v6);
      }
      else
      {
        v8 = sub_180138CB8();
        v5 = v8;
        if ( v8 < 0 )
        {
          sub_180013598((int)retaddr, 48, (int)"FC\\fc_win32_utilities.h", v8);
          goto LABEL_8;
        }
      }
      v5 = 0;
    }
    else
    {
      v5 = sub_180139DD0(retaddr, 41LL, "FC\\fc_win32_utilities.h");
    }
LABEL_8:
    sub_1800158D8(&SecurityDescriptor);
    return v5;
  }
  sub_180013598((int)retaddr, 29, (int)"FC\\fc_win32_utilities.h", v4);
  return v5;
}
