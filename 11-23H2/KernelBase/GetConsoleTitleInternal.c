/*
 * XREFs of GetConsoleTitleInternal @ 0x180084B34
 * Callers:
 *     GetConsoleTitleW @ 0x180084AE0 (GetConsoleTitleW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall GetConsoleTitleInternal(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[8]; // [rsp+50h] [rbp-78h] BYREF
  int v11; // [rsp+58h] [rbp-70h]
  __int16 v12; // [rsp+5Ch] [rbp-6Ch]

  *a5 = 0;
  if ( !a2 )
    return 0LL;
  v9 = a1;
  v8 = a2;
  v12 = 1;
  v5 = ((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64, __int64, _QWORD, _DWORD, int *, int))ConsoleCallServerWithBuffers)(
         0LL,
         v10,
         33554452LL,
         8LL,
         0LL,
         0,
         &v8,
         1);
  v6 = v5;
  if ( v5 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  else
    *a5 = v11;
  return v6;
}
