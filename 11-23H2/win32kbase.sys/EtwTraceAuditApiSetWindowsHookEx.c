/*
 * XREFs of EtwTraceAuditApiSetWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     McTemplateK0qzppq_EtwWriteTransfer
 */

char __fastcall EtwTraceAuditApiSetWindowsHookEx(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  size_t *v7; // r8
  int v8; // r11d
  unsigned __int16 *v9; // r9
  char result; // al
  unsigned __int16 v11[264]; // [rsp+70h] [rbp-228h] BYREF

  v7 = (size_t *)a2;
  v8 = a1;
  v9 = 0LL;
  if ( (W32kEtwEnabledKeyword & 0x400) != 0 )
  {
    LOBYTE(a2) = 1;
    result = byte_1C0279068 - 1;
    if ( (unsigned __int8)(byte_1C0279068 - 1) <= 2u
      || (qword_1C0279050 & 0x400) == 0
      || (result = 0, (qword_1C0279058 & 0x400) != qword_1C0279058) )
    {
      LOBYTE(a2) = 0;
    }
    if ( (_BYTE)a2 )
    {
      if ( v7 )
      {
        result = RtlStringCchCopyW(v11, 0x104uLL, v7);
        v9 = v11;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x800000000LL) != 0 )
      {
        return McTemplateK0qzppq_EtwWriteTransfer(a1, a2, (__int64)v7, v8, v9, a3, a4, a5);
      }
    }
  }
  return result;
}
