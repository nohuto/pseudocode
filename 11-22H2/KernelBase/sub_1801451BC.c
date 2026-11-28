/*
 * XREFs of sub_1801451BC @ 0x1801451BC
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     sub_180058894 @ 0x180058894 (sub_180058894.c)
 * Callees:
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 *     sub_180084374 @ 0x180084374 (sub_180084374.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_1801451BC()
{
  __int64 result; // rax
  NTSTATUS v1; // eax
  ULONG v2; // ecx
  __int64 v3; // rbx
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  char *v5; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v7; // [rsp+50h] [rbp-B0h] BYREF

  result = (unsigned int)dword_1803836F0;
  if ( !dword_1803836F0 )
  {
    if ( (unsigned int)sub_180084374() )
    {
      v5 = &v7;
      Value = 0;
      if ( (int)sub_1800406EC(qword_180383BC0, L"MACCP", (void **)&v5, 0x214u, 1, 0LL) < 0 )
      {
        v2 = Value;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&v5[*((unsigned int *)v5 + 2)]);
        v1 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        v2 = Value;
        if ( v1 )
          v2 = 0;
      }
      if ( !v2 )
        v2 = 10000;
      result = 65001LL;
      Value = v2;
      if ( v2 == 65001 )
      {
        qword_1803836E8 = 0LL;
        dword_1803836F0 = 65001;
      }
      else
      {
        if ( (unsigned int)GetCPHashNode(v2, (__int64 *)&v5) )
        {
          v3 = qword_180383BC8;
          Value = dword_180381014;
        }
        else
        {
          v3 = (__int64)v5;
        }
        RtlAcquireSRWLockExclusive(&SRWLock);
        if ( !dword_1803836F0 )
        {
          dword_1803836F0 = Value;
          qword_1803836E8 = v3;
        }
        RtlReleaseSRWLockExclusive(&SRWLock);
        return (unsigned int)dword_1803836F0;
      }
    }
    else
    {
      return 10000LL;
    }
  }
  return result;
}
