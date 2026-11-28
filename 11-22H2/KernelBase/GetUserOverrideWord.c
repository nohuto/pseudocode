/*
 * XREFs of GetUserOverrideWord @ 0x18003B220
 * Callers:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 *     GetUserInfoWord @ 0x18013E940 (GetUserInfoWord.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18005CCAC @ 0x18005CCAC (sub_18005CCAC.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 */

__int64 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  unsigned int v8; // ebx
  HANDLE *v9; // rdi
  __int16 v10; // ax
  bool v11; // zf
  __int16 v12; // ax
  __int16 v13; // cx
  int v15; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v9 = sub_180039910(a1, a2, a3);
  if ( *((_DWORD *)v9 + 400) != 1 )
  {
    Handle = 0LL;
    v15 = sub_18005D084(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v15 != 0));
    sub_18005CCAC(v9 + 3, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  v10 = -1;
  if ( a2 )
  {
    v10 = *(_WORD *)((char *)v9 + a2 + 24);
    *a4 = v10;
  }
  v11 = v10 == -1;
  if ( v10 == -1 )
  {
    v12 = -1;
    if ( a3 )
    {
      v13 = *(_WORD *)((char *)v9 + a3 + 24);
      *a4 = v13;
      v12 = v13;
      if ( v9[2] != (HANDLE)a1 )
      {
        *a4 = -1;
        v12 = -1;
      }
    }
    v11 = v12 == -1;
  }
  LOBYTE(v8) = !v11;
  return v8;
}
