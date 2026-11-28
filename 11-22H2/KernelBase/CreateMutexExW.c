/*
 * XREFs of CreateMutexExW @ 0x180044CD0
 * Callers:
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     CreateMutexW @ 0x180044CA0 (CreateMutexW.c)
 *     sub_180060588 @ 0x180060588 (sub_180060588.c)
 *     CreateMutexExA @ 0x18007DAA0 (CreateMutexExA.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // di
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-50h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h]
  LPVOID v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes(&v17, lpMutexAttributes, &DestinationString, &ObjectAttributes);
    if ( v8 < 0 )
    {
LABEL_12:
      v11 = v8;
LABEL_13:
      sub_18002BF60(v11);
      return 0LL;
    }
    v7 = ObjectAttributes;
  }
  else if ( lpMutexAttributes )
  {
    lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
    v13 = -lpMutexAttributes->bInheritHandle;
    v17 = 48;
    v18 = 0LL;
    v19 = 0LL;
    v22 = 0LL;
    v20 = v13 & 2;
    v21 = lpSecurityDescriptor;
    if ( qword_180384E58 )
      qword_180384E58(&v17);
    v7 = (_OBJECT_ATTRIBUTES *)&v17;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = NtCreateMutant(&MutantHandle, dwDesiredAccess, v7, v5 & 1);
  if ( v8 < 0 )
    goto LABEL_12;
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return MutantHandle;
}
