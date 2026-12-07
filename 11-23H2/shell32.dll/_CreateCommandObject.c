/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z
 *     SHELL32_SHUICommandFromGUID
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall _CreateCommandObject(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  GUID **v3; // r10
  struct _GUID *v4; // r11
  unsigned int v5; // r9d
  __int64 v6; // r10

  *a3 = 0LL;
  v3 = &off_180822070;
  v4 = a1;
  while ( !IsEqualGUID(*v3, v4) )
  {
    v3 = (GUID **)(v6 + 16);
    if ( v5 + 1 >= 3 )
    {
      return 2147500037LL;
    }
  }
  return ((__int64 (__fastcall *)(_QWORD, GUID *))*(&(&off_180822070)[2 * v5] + 1))(
           0LL,
           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c);
}
