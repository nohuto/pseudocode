/*
 * XREFs of WheapResetPolicyDefaults
 * Callers:
 *     WheapWmiExecutePolicyManagementMethod
 * Callees:
 *     WheapCommitPolicy
 *     WheapSetPolicyValue
 */

__int64 WheapResetPolicyDefaults()
{
  unsigned int v0; // ebx
  unsigned int *v1; // rdi
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v1 = (unsigned int *)&qword_140A7C568;
  do
  {
    v3 = *v1;
    WheapSetPolicyValue(v0++, &v3);
    v1 += 8;
  }
  while ( v0 < 0x14 );
  return WheapCommitPolicy();
}
