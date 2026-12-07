/*
 * XREFs of MiStoreLogFullPagefile
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void MiStoreLogFullPagefile()
{
  ULONG v0; // edx
  __int64 v1; // r8
  __int64 v2; // r10
  int v3; // [rsp+20h] [rbp-58h]
  int v4; // [rsp+28h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_QWORD *)&qword_140C699A8 && **(_DWORD **)&qword_140C699A8 > 5u )
  {
    if ( tlgKeywordOn(*(__int64 *)&qword_140C699A8, 2LL) )
    {
      tlgWriteEx_EtwWriteEx(v2, (unsigned __int8 *)&dword_140039CA4, v1, v0 - 1, v3, v4, v0, &v5);
    }
  }
}
