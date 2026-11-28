/*
 * XREFs of IPSecInitializeCNGCipherAlgorithms @ 0x1C0256F00
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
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
  __int64 v9; // rax
  const char *v10; // rdx
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = (BCRYPT_HANDLE *)&unk_1C021D230;
  pcbResult = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 4);
    if ( !v3 || *v1 )
      goto LABEL_7;
    v4 = 48LL * v2;
    Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&unk_1C021D1E0 + v4 + 32), v3, 0LL, 1u);
    if ( Property )
      break;
    Property = BCryptSetProperty(*v1, L"ChainingMode", (PUCHAR)*(v1 - 3), *((_DWORD *)v1 - 4), 0);
    if ( Property )
    {
      v10 = "BCryptSetProperty";
      goto LABEL_9;
    }
    v7 = *v1;
    pcbResult = 4;
    Property = BCryptGetProperty(v7, L"ObjectLength", (PUCHAR)&unk_1C021D1E0 + v4 + 40, 4u, &pcbResult, 0);
    if ( Property )
    {
      v10 = "BCryptGetProperty";
      goto LABEL_9;
    }
LABEL_7:
    ++v2;
    v1 += 6;
    if ( v2 >= 9 )
      return v0;
  }
  v10 = "BCryptOpenAlgorithmProvider";
LABEL_9:
  v9 = WfpReportSysErrorAsNtStatus(v6, (int)v10, Property);
  v0 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecInitializeCNGCipherAlgorithms", 1128LL);
  return v0;
}
