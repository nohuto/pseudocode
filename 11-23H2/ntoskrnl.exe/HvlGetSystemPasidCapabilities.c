/*
 * XREFs of HvlGetSystemPasidCapabilities
 * Callers:
 *     HvlpInitializeSvmIommuSupport
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVendorAndMaxFunction
 *     HvlpAcquireHypercallPage
 *     HvlpGetRegister128
 *     HvlpReleaseHypercallPage
 */

void __fastcall HvlGetSystemPasidCapabilities(__int64 a1)
{
  unsigned int v2; // ecx
  int v3; // eax
  PHYSICAL_ADDRESS *v4; // rbx
  PHYSICAL_ADDRESS *v5; // rsi
  _QWORD v6[3]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v7; // [rsp+38h] [rbp-D0h]
  _QWORD v8[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v9; // [rsp+60h] [rbp-A8h]
  __int128 v10; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+78h] [rbp-90h] BYREF
  __int128 v12; // [rsp+88h] [rbp-80h] BYREF
  __int128 v13; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v14[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v15[2064]; // [rsp+B8h] [rbp-50h] BYREF

  v8[3] = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v9 = 0;
  v7 = 0LL;
  LODWORD(v8[0]) = 0;
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *(_OWORD *)&v8[1] = 0LL;
  *(_OWORD *)&v6[1] = 0LL;
  v10 = 0LL;
  if ( (HvlpRootFlags & 1) != 0 && (HvlEnlightenments & 0x80u) != 0 )
  {
    HviGetHypervisorFeatures(&v11);
    if ( (HIDWORD(v11) & 0x10000) != 0 )
    {
      HviGetHypervisorVendorAndMaxFunction(&v12);
      if ( (unsigned int)v12 >= 0x40000008 )
      {
        HvlpGetRegister128(517, &v10);
        v2 = v10;
        if ( (v10 & 3) != 0 )
        {
          *(_DWORD *)(a1 + 4) = DWORD1(v10);
          *(_DWORD *)(a1 + 8) = v2 >> 11;
          if ( (v2 & 2) != 0 )
          {
            *(_DWORD *)a1 |= 4u;
          }
          if ( (v2 & 1) != 0 )
          {
            v3 = DWORD2(v10);
            *(_DWORD *)a1 |= 1u;
            *(_DWORD *)(a1 + 12) = v3;
          }
          if ( (HvlpFlags & 2) != 0 )
          {
            HviGetHardwareFeatures((__int64)&v13);
            if ( (v13 & 0x80u) == 0LL )
            {
              *(_DWORD *)a1 |= 2u;
            }
            v4 = HvlpAcquireHypercallPage((__int64)&v8[1], 1, (__int64)v14, 8LL, v6[1], v6[2], v7, v8[0]);
            v5 = HvlpAcquireHypercallPage((__int64)&v6[1], 2, (__int64)v15, 1032LL);
            v4->QuadPart = 0LL;
            v4->LowPart = 11;
            if ( !(unsigned __int16)HvcallInitiateHypercall(123) )
            {
              *(_DWORD *)(a1 + 16) = v5->LowPart;
              *(_DWORD *)(a1 + 20) = v5->HighPart;
            }
            HvlpReleaseHypercallPage((__int64)&v6[1]);
            HvlpReleaseHypercallPage((__int64)&v8[1]);
          }
        }
      }
    }
  }
}
