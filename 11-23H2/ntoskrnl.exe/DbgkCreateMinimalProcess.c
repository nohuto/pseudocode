/*
 * XREFs of DbgkCreateMinimalProcess
 * Callers:
 *     PsCreateMinimalProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpSendApiMessage
 *     memset
 */

void *__fastcall DbgkCreateMinimalProcess(PVOID Object)
{
  void *result; // rax
  _OWORD v3[17]; // [rsp+20h] [rbp-128h] BYREF

  result = memset(v3, 0, sizeof(v3));
  _InterlockedOr((volatile signed __int32 *)Object + 281, 0x400001u);
  if ( *((_QWORD *)Object + 175) )
  {
    *(_QWORD *)&v3[0] = 0x800600038LL;
    DWORD2(v3[2]) = 2;
    memset(&v3[3], 0, 48);
    return (void *)DbgkpSendApiMessage((_KPROCESS *)Object, 0, (__int64)v3);
  }
  return result;
}
