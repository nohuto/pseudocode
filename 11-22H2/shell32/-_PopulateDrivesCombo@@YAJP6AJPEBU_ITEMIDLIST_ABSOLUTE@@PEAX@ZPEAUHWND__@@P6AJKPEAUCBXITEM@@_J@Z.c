/*
 * XREFs of ?_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z5@Z @ 0x18053AD60
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18026A4B8 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     EnumSpecialItemIDs @ 0x18053AE40 (EnumSpecialItemIDs.c)
 */

__int64 __fastcall _PopulateDrivesCombo(
        int (*a1)(const struct _ITEMIDLIST_ABSOLUTE *, void *),
        HWND a2,
        int (*a3)(unsigned int, struct CBXITEM *, __int64),
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  SendMessageW(a2, 0x14Bu, 0LL, 0LL);
  return ((__int64 (__fastcall *)(__int64, __int64, int (*)(const struct _ITEMIDLIST_ABSOLUTE *, void *), _QWORD *))EnumSpecialItemIDs)(
           v6,
           v5,
           a1,
           v8);
}
