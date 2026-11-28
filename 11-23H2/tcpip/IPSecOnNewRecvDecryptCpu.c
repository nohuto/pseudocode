/*
 * XREFs of IPSecOnNewRecvDecryptCpu @ 0x1C01AC580
 * Callers:
 *     IPSecUpdateSchedulerInfo @ 0x1C01AC88C (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

char *__fastcall IPSecOnNewRecvDecryptCpu(int a1)
{
  char *result; // rax
  __int64 v2; // r8

  result = (char *)&unk_1C0224F6C;
  v2 = 50LL;
  do
  {
    if ( *(_QWORD *)(result - 12) )
    {
      if ( *(_DWORD *)result == a1 )
      {
        *(_DWORD *)result = -1;
        result[16] = 1;
        gIPsecSchedulerDirty = 1;
      }
      if ( *((_DWORD *)result + 1) == a1 )
      {
        *((_DWORD *)result + 1) = -1;
        result[16] = 1;
        gIPsecSchedulerDirty = 1;
      }
    }
    result += 32;
    --v2;
  }
  while ( v2 );
  return result;
}
