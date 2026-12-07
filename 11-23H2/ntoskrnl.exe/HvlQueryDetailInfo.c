/*
 * XREFs of HvlQueryDetailInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorInterface
 *     HviGetHypervisorVendorAndMaxFunction
 *     HviGetHypervisorVersion
 *     HviGetImplementationLimits
 *     memset
 */

__int64 __fastcall HvlQueryDetailInfo(_OWORD *a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  _OWORD v7[7]; // [rsp+30h] [rbp-88h] BYREF

  if ( a2 == 112 )
  {
    memset(v7, 0, sizeof(v7));
    HviGetHypervisorVendorAndMaxFunction(v7);
    HviGetHypervisorInterface(&v7[1]);
    HviGetHypervisorVersion(&v7[2]);
    HviGetHypervisorFeatures(&v7[3]);
    HviGetHardwareFeatures((__int64)&v7[4]);
    HviGetEnlightenmentInformation(&v7[5]);
    HviGetImplementationLimits(&v7[6]);
    result = 0LL;
    *a1 = v7[0];
    a1[1] = v7[1];
    a1[2] = v7[2];
    a1[3] = v7[3];
    a1[4] = v7[4];
    a1[5] = v7[5];
    a1[6] = v7[6];
    *a4 = 112;
  }
  else
  {
    result = 3221225712LL;
    *a4 = 0;
  }
  return result;
}
