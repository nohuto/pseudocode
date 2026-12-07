/*
 * XREFs of xxxGenerateIAMKey
 * Callers:
 *     xxxSetShellWindow
 * Callees:
 *     ?xxxCallGenerateIAMKey@@YAJPEAUtagIAM_KKEY@@@Z
 */

NTSTATUS __fastcall xxxGenerateIAMKey(LARGE_INTEGER *a1)
{
  LARGE_INTEGER *v1; // rbx
  NTSTATUS result; // eax
  LARGE_INTEGER v3; // [rsp+30h] [rbp+8h] BYREF

  v3.QuadPart = 0LL;
  v1 = a1 + 34;
  if ( (unsigned int)SystemPrng((__int64)&v3, 8LL) )
  {
    result = v3.LowPart;
    v1[1] = v3;
LABEL_3:
    v1->LowPart = 1;
    return result;
  }
  result = xxxCallGenerateIAMKey(v1);
  if ( result >= 0 )
  {
    goto LABEL_3;
  }
  return result;
}
