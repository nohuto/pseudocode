/*
 * XREFs of sub_1801700E0 @ 0x1801700E0
 * Callers:
 *     WerUnregisterAdditionalProcess_0 @ 0x1801719C0 (WerUnregisterAdditionalProcess_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall sub_1801700E0(int a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  struct _PEB *v8; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rcx

  v6 = -2147467259;
  if ( a2 )
  {
    v8 = sub_18003CB30();
    WerRegistrationData = v8->WerRegistrationData;
    if ( WerRegistrationData && (int)sub_18003CBE4((__int64)v8->WerRegistrationData) >= 0 )
    {
      v10 = (__int64 *)WerRegistrationData[288];
      v11 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
          return (unsigned int)-2147023728;
        if ( *((_DWORD *)v10 + 2) == a1 )
          break;
        v11 = v10;
        v10 = (__int64 *)*v10;
      }
      if ( a3 )
        *a3 = v11;
      *a2 = v10;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1176);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1164);
    return 2147942487LL;
  }
}
