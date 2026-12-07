/*
 * XREFs of IPSecInitalizeCNGAuthAlgorithms
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     wcscmp_0
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecInitalizeCNGAuthAlgorithms()
{
  __int64 v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // rsi
  const WCHAR *v3; // r14
  unsigned __int64 v4; // rbp
  int v5; // eax
  NTSTATUS Property; // eax
  __int64 v7; // rcx
  __int64 v9; // rax
  const char *v10; // rdx
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = &qword_1C021B890;
  pcbResult = 0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 2);
    if ( !v3 || *v1 )
    {
      goto LABEL_8;
    }
    v4 = 192 * v2;
    v5 = wcscmp_0((const wchar_t *)*(v1 - 2), L"AES-GMAC");
    Property = BCryptOpenAlgorithmProvider(
                 (BCRYPT_ALG_HANDLE *)&(&off_1C021B880)[24 * v2 + 1],
                 v3,
                 0LL,
                 v5 != 0 ? 9 : 1);
    if ( Property )
    {
      break;
    }
    Property = BCryptGetProperty(
                 (BCRYPT_HANDLE)*v1,
                 L"HashDigestLength",
                 (PUCHAR)&off_1C021B880 + v4 + 24,
                 4u,
                 &pcbResult,
                 0);
    if ( Property
      || (Property = BCryptGetProperty(
                       (BCRYPT_HANDLE)*v1,
                       L"ObjectLength",
                       (PUCHAR)&off_1C021B880 + v4 + 28,
                       4u,
                       &pcbResult,
                       0)) != 0 )
    {
      v10 = "BCryptGetProperty";
      goto LABEL_10;
    }
    WfpCreateLookasideListSimple(
      (_NPAGED_LOOKASIDE_LIST *)&(&off_1C021B880)[v4 / 8 + 4],
      *((unsigned int *)v1 + 3),
      'OaHI');
LABEL_8:
    v2 = (unsigned int)(v2 + 1);
    v1 += 24;
    if ( (unsigned int)v2 >= 6 )
    {
      return v0;
    }
  }
  v10 = "BCryptOpenAlgorithmProvider";
LABEL_10:
  v9 = WfpReportSysErrorAsNtStatus(v7, v10, Property);
  v0 = v9;
  if ( v9 )
  {
    WfpReportErrorIPSec(v9, "IPSecInitalizeCNGAuthAlgorithms", 1220LL);
  }
  return v0;
}
