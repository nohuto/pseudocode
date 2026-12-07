/*
 * XREFs of HvlpSlowFlushListTbEx
 * Callers:
 *     HvlpFlushRangeListTbEx
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpCopyFlushVaList
 *     HvlpReleaseHypercallPage
 *     VslFlushSecureAddressSpace
 *     VslSlowFlushSecureRangeList
 */

char __fastcall HvlpSlowFlushListTbEx(
        PHYSICAL_ADDRESS *a1,
        __int64 a2,
        char a3,
        char a4,
        unsigned int a5,
        __int64 *a6,
        unsigned int a7)
{
  char v9; // bp
  __int64 v10; // rbx
  int v11; // r13d
  PHYSICAL_ADDRESS *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v19; // [rsp+28h] [rbp-B0h]
  unsigned int v20; // [rsp+30h] [rbp-A8h]
  __int128 v21; // [rsp+40h] [rbp-98h] BYREF
  __int64 v22; // [rsp+50h] [rbp-88h]
  __int64 v23; // [rsp+58h] [rbp-80h]
  _BYTE v24[64]; // [rsp+60h] [rbp-78h] BYREF

  v20 = 0;
  v22 = 0LL;
  v9 = 1;
  LODWORD(v23) = 0;
  v21 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = HvlpAcquireHypercallPage((__int64)&v21, 1, (__int64)v24, 32LL);
  v14 = (__int64)v12;
  if ( (v21 & 2) != 0 )
  {
    if ( a4 )
    {
      *v12 = *a1;
      v12[1] = a1[1];
      HvlpAffinityToHvProcessorSet(0LL, (PHYSICAL_ADDRESS *)&v12[2].QuadPart, 0);
      v10 = 19LL;
    }
    goto LABEL_15;
  }
  if ( a4 )
  {
    *v12 = *a1;
    v12[1] = a1[1];
    v11 = HvlpAffinityToHvProcessorSet(a2, (PHYSICAL_ADDRESS *)&v12[2].QuadPart, 0xFE0u);
    v15 = (unsigned int)(v11 + 32);
    v20 = v11 + 32;
  }
  else
  {
    v15 = 0LL;
  }
  v13 = (unsigned int)v15 + 8LL * a7;
  if ( v13 <= 0x1000 )
  {
    HvlpCopyFlushVaList(a5, a6, (HvlpFlags & 0x2000) != 0, (__int64 *)((unsigned int)v15 + v14));
    if ( a4 )
    {
      if ( (HvlpFlags & 0x2000) == 0 )
      {
        *(_QWORD *)(v14 + 8) |= 8uLL;
      }
      LODWORD(v19) = ((v11 + 7) << 14) & 0x3FE0000 | 0x14;
      v13 = a7 & 0xFFF;
      HIDWORD(v19) = a7 & 0xFFF;
      v10 = v19;
    }
    v9 = 0;
LABEL_15:
    v15 = v20;
    goto LABEL_16;
  }
  if ( a4 )
  {
    v10 = ((v11 + 7) << 14) & 0x3FE0000 | 0x13LL;
  }
LABEL_16:
  if ( a3 )
  {
    if ( v9 )
    {
      VslFlushSecureAddressSpace(v13, v15);
    }
    else
    {
      VslSlowFlushSecureRangeList(v23, v14, a7, v15);
    }
  }
  if ( a4 )
  {
    HvcallInitiateHypercall(v10, v23);
  }
  return HvlpReleaseHypercallPage((__int64)&v21);
}
