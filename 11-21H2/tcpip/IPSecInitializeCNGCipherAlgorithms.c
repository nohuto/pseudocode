/*
 * XREFs of IPSecInitializeCNGCipherAlgorithms @ 0x1C024B954
 * Callers:
 *     IPSecInitializeCryptoService @ 0x1C024B5E0 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitializeCNGCipherAlgorithms()
{
  __int64 v0; // rbx
  BCRYPT_HANDLE *v1; // rdi
  unsigned int v2; // esi
  const WCHAR *v3; // rdx
  __int64 v4; // rbp
  NTSTATUS Property; // eax
  __int64 v6; // rcx
  BCRYPT_HANDLE v7; // rcx
  const char *v9; // rdx
  __int64 v10; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = (BCRYPT_HANDLE *)&unk_1C0213300;
  pcbResult = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 4);
    if ( !v3 || *v1 )
      goto LABEL_7;
    v4 = 48LL * v2;
    Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&unk_1C02132B0 + v4 + 32), v3, 0LL, 1u);
    if ( Property )
      break;
    Property = BCryptSetProperty(*v1, L"ChainingMode", (PUCHAR)*(v1 - 3), *((_DWORD *)v1 - 4), 0);
    if ( Property )
    {
      v9 = "BCryptSetProperty";
      goto LABEL_12;
    }
    v7 = *v1;
    pcbResult = 4;
    Property = BCryptGetProperty(v7, L"ObjectLength", (PUCHAR)&unk_1C02132B0 + v4 + 40, 4u, &pcbResult, 0);
    if ( Property )
    {
      v9 = "BCryptGetProperty";
      goto LABEL_12;
    }
LABEL_7:
    ++v2;
    v1 += 6;
    if ( v2 >= 9 )
      return v0;
  }
  v9 = "BCryptOpenAlgorithmProvider";
LABEL_12:
  v10 = WfpReportSysErrorAsNtStatus(v6, (int)v9, Property);
  v0 = v10;
  if ( v10 )
    WfpReportErrorIPSec(v10, "IPSecInitializeCNGCipherAlgorithms");
  return v0;
}
