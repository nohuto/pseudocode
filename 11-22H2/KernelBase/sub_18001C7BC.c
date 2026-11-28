/*
 * XREFs of sub_18001C7BC @ 0x18001C7BC
 * Callers:
 *     GetPackageStatusForUserSid @ 0x18001BF80 (GetPackageStatusForUserSid.c)
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18001C844 @ 0x18001C844 (sub_18001C844.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_180162318 @ 0x180162318 (sub_180162318.c)
 */

__int64 sub_18001C7BC(void *a1, __int64 a2, __int64 a3, ...)
{
  void *v6; // rbx
  ULONG v7; // edi
  NTSTATUS v9; // eax
  void *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  if ( !(unsigned __int8)sub_18001C844() )
    return sub_1800FD97A(a1, a2, a3, 0LL);
  v6 = 0LL;
  if ( a1 )
    goto LABEL_3;
  v10 = 0LL;
  LODWORD(v11) = 68;
  sub_18000EB5C(68LL, &v10);
  v6 = v10;
  AppXFreeMemory_0(0LL);
  if ( v6 )
  {
    a1 = v6;
    v9 = sub_18001CAE4(0LL, (__int64 *)va, v6);
    if ( v9 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v9);
      sub_180162318(a2, 0LL, v7);
LABEL_5:
      AppXFreeMemory_0(v6);
      return v7;
    }
LABEL_3:
    v7 = SRGetPackageStatusForUserSid(a1, a2, a3);
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    goto LABEL_5;
  }
  return 14LL;
}
