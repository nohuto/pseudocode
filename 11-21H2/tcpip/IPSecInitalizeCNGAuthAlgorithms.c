/*
 * XREFs of IPSecInitalizeCNGAuthAlgorithms @ 0x1C024B80C
 * Callers:
 *     IPSecInitializeCryptoService @ 0x1C024B5E0 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA834 (WfpCreateLookasideListSimple.c)
 *     wcscmp_0 @ 0x1C00C8FF6 (wcscmp_0.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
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
  const char *v9; // rdx
  __int64 v10; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = &qword_1C02118D0;
  pcbResult = 0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 2);
    if ( !v3 || *v1 )
      goto LABEL_8;
    v4 = 192 * v2;
    v5 = wcscmp_0((const wchar_t *)*(v1 - 2), L"AES-GMAC");
    Property = BCryptOpenAlgorithmProvider(
                 (BCRYPT_ALG_HANDLE *)&(&off_1C02118C0)[24 * v2 + 1],
                 v3,
                 0LL,
                 v5 != 0 ? 9 : 1);
    if ( Property )
      break;
    Property = BCryptGetProperty(
                 (BCRYPT_HANDLE)*v1,
                 L"HashDigestLength",
                 (PUCHAR)&off_1C02118C0 + v4 + 24,
                 4u,
                 &pcbResult,
                 0);
    if ( Property
      || (Property = BCryptGetProperty(
                       (BCRYPT_HANDLE)*v1,
                       L"ObjectLength",
                       (PUCHAR)&off_1C02118C0 + v4 + 28,
                       4u,
                       &pcbResult,
                       0)) != 0 )
    {
      v9 = "BCryptGetProperty";
      goto LABEL_12;
    }
    WfpCreateLookasideListSimple(
      (struct _NPAGED_LOOKASIDE_LIST *)&(&off_1C02118C0)[v4 / 8 + 4],
      *((unsigned int *)v1 + 3),
      0x4F614849u);
LABEL_8:
    v2 = (unsigned int)(v2 + 1);
    v1 += 24;
    if ( (unsigned int)v2 >= 6 )
      return v0;
  }
  v9 = "BCryptOpenAlgorithmProvider";
LABEL_12:
  v10 = WfpReportSysErrorAsNtStatus(v7, (int)v9, Property);
  v0 = v10;
  if ( v10 )
    WfpReportErrorIPSec(v10, "IPSecInitalizeCNGAuthAlgorithms");
  return v0;
}
