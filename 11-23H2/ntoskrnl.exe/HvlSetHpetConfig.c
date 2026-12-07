/*
 * XREFs of HvlSetHpetConfig
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpReleaseHypercallPage
 *     memset
 */

__int64 __fastcall HvlSetHpetConfig(ULONG a1, PHYSICAL_ADDRESS a2, char a3, _OWORD *a4)
{
  unsigned int v8; // edi
  PHYSICAL_ADDRESS *v9; // rax
  __int16 v10; // bx
  __int64 result; // rax
  PHYSICAL_ADDRESS *v12; // rbx
  PHYSICAL_ADDRESS *v13; // rsi
  __int128 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[2080]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  LODWORD(v16) = 0;
  v18 = 0LL;
  LODWORD(v19) = 0;
  v14 = 0LL;
  v17 = 0LL;
  memset(v20, 0, 0x81FuLL);
  v8 = 0;
  while ( 1 )
  {
    v9 = HvlpAcquireHypercallPage((__int64)&v14, 1, (__int64)v20, 40LL);
    v9->LowPart = 6;
    v9[2].LowPart = a1;
    v9[3] = a2;
    LOBYTE(v9[4].LowPart) = a3;
    v10 = HvcallInitiateHypercall(111);
    HvlpReleaseHypercallPage((__int64)&v14);
    if ( !HvlpHvStatusIsInsufficientMemory(v10) )
    {
      break;
    }
    result = HvlpHandleInsufficientMemory(v10);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( v10 )
  {
    return 3221225473LL;
  }
  v12 = HvlpAcquireHypercallPage((__int64)&v14, 1, (__int64)v20, 8LL);
  v13 = HvlpAcquireHypercallPage((__int64)&v17, 2, (__int64)&v20[16], 1032LL, v14, v15, v16);
  v12->LowPart = 7;
  if ( (unsigned __int16)HvcallInitiateHypercall(123) )
  {
    v8 = -1073741823;
  }
  else
  {
    *a4 = *(_OWORD *)&v13->LowPart;
  }
  HvlpReleaseHypercallPage((__int64)&v17);
  HvlpReleaseHypercallPage((__int64)&v14);
  return v8;
}
