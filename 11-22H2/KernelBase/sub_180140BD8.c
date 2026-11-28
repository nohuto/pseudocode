/*
 * XREFs of sub_180140BD8 @ 0x180140BD8
 * Callers:
 *     SetCalendarInfoW @ 0x18013F3B0 (SetCalendarInfoW.c)
 * Callees:
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_1800836E0 @ 0x1800836E0 (sub_1800836E0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18014908C @ 0x18014908C (sub_18014908C.c)
 */

__int64 __fastcall sub_180140BD8(__int64 a1, const WCHAR *a2, void *a3, int a4)
{
  const wchar_t *v6; // r8
  __int64 v9; // rdx
  _WORD *v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rax
  NTSTATUS v13; // ebx
  HANDLE v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG v18; // ecx
  HANDLE *v19; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v23[34]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+94h] [rbp-6Ch]

  KeyHandle = 0LL;
  v6 = aControlPanelIn_3;
  if ( a1 )
  {
    v9 = 512LL;
    v10 = v23;
    do
    {
      if ( v9 == -2147483134 )
        break;
      v11 = *(_WORD *)((char *)v10 + (char *)aControlPanelIn_3 - (char *)v23);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
    if ( !v9 )
      goto LABEL_19;
    v24 = 92;
    if ( (int)sub_180043EBC(v23, 512LL, a1) < 0 )
      goto LABEL_19;
    v6 = v23;
  }
  if ( sub_180032650(&KeyHandle, 0LL, (__int64)v6, 0x2001Fu, 3) < 0 )
  {
LABEL_19:
    v18 = 1009;
    goto LABEL_20;
  }
  if ( a3 && a4 > 0 )
  {
    v13 = sub_1800836E0(KeyHandle, a2, a3, 2 * a4);
  }
  else
  {
    v14 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, a2);
    NtDeleteValueKey(v14, &DestinationString);
    v13 = (int)KeyHandle;
  }
  NtClose(KeyHandle);
  if ( v13 >= 0 )
  {
    v19 = sub_180039910(v16, v15, v17);
    sub_18014908C(v19);
    return 1LL;
  }
  v18 = 12;
LABEL_20:
  RtlSetLastWin32Error(v18);
  return 0LL;
}
