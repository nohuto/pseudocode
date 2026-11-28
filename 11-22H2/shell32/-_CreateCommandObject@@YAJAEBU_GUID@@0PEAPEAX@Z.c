/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180310DA4
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801AA300 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180316A80 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall _CreateCommandObject(GUID *rguid2, const struct _GUID *a2, void **a3)
{
  const GUID **v3; // r10
  const GUID *v4; // r11
  unsigned int v5; // r9d
  __int64 v6; // r10

  *a3 = 0LL;
  v3 = (const GUID **)&off_180822070;
  v4 = rguid2;
  while ( !IsEqualGUID(*v3, v4) )
  {
    v3 = (const GUID **)(v6 + 16);
    if ( v5 + 1 >= 3 )
      return 2147500037LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, GUID *))*(&(&off_180822070)[2 * v5] + 1))(
           0LL,
           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c);
}
