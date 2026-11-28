/*
 * XREFs of GetUserOverrideString @ 0x180039FF0
 * Callers:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     sub_180004218 @ 0x180004218 (sub_180004218.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 *     GetUserInfo @ 0x18013E910 (GetUserInfo.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_1801463E4 @ 0x1801463E4 (sub_1801463E4.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18005CCAC @ 0x18005CCAC (sub_18005CCAC.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 */

__int64 __fastcall GetUserOverrideString(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // ebx
  char *v11; // rdi
  unsigned __int64 v12; // rsi
  HANDLE *v13; // rbp
  unsigned __int64 v14; // rdx
  _WORD *v15; // rcx
  signed __int64 v16; // rdi
  __int16 v17; // ax
  _WORD *v18; // rax
  int v20; // eax
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v12 = a5;
  if ( a5 < 2 )
    return 0LL;
  v13 = sub_180039910(a1, a2, a3);
  if ( *((_WORD *)v13 + 842) != 3 )
    RtlAcquireSRWLockExclusive(&stru_180383BD0);
  if ( *((_DWORD *)v13 + 400) != 1 )
  {
    Handle = 0LL;
    v20 = sub_18005D084(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v20 != 0));
    sub_18005CCAC(v13 + 3, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (char *)v13 + a2 + 24) == 0LL || *(_WORD *)v11 == 0xFFFF )
  {
    if ( a3 )
    {
      v11 = (char *)v13 + a3 + 24;
      if ( v13[2] != (HANDLE)a1 )
        goto LABEL_28;
    }
    if ( !v11 || *(_WORD *)v11 == 0xFFFF )
      goto LABEL_28;
  }
  if ( v12 > 0x7FFFFFFF )
    goto LABEL_28;
  v14 = *(unsigned __int16 *)v11 + 1LL - v12;
  v15 = a4;
  v16 = v11 - (char *)a4;
  do
  {
    if ( !(v14 + v12) )
      break;
    v17 = *(_WORD *)((char *)v15 + v16);
    if ( !v17 )
      break;
    *v15++ = v17;
    --v12;
  }
  while ( v12 );
  v18 = v15 - 1;
  if ( v12 )
    v18 = v15;
  *v18 = 0;
  if ( !v12 )
LABEL_28:
    *a4 = -1;
  if ( *((_WORD *)v13 + 842) != 3 )
    RtlReleaseSRWLockExclusive(&stru_180383BD0);
  if ( a6 && !a4[1] )
    return 0LL;
  LOBYTE(v6) = *a4 != 0xFFFF;
  return v6;
}
