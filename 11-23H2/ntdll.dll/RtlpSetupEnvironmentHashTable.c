/*
 * XREFs of RtlpSetupEnvironmentHashTable
 * Callers:
 *     RtlpInitEnvironmentBlock
 * Callees:
 *     RtlpAllocateEnvironmentHashTable
 */

char *RtlpSetupEnvironmentHashTable()
{
  char *result; // rax
  char *v1; // rdi

  result = (char *)RtlpAllocateEnvironmentHashTable(0x100uLL, 0LL);
  v1 = result;
  if ( result )
  {
    RtlpEnvironmentHashTable = 0;
    qword_180187B68 = (__int64)result;
    result = (char *)&RtlpEnvironmentHashTable + 1;
    dword_180187B64 = 1024;
    if ( (v1 + 256 >= v1 ? 0x20 : 0) != 0 )
    {
      memset64(v1, (unsigned __int64)result, v1 + 256 >= v1 ? 0x20 : 0);
    }
  }
  return result;
}
