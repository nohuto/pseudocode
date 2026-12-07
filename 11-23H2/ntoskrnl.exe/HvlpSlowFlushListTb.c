/*
 * XREFs of HvlpSlowFlushListTb
 * Callers:
 *     HvlpFlushRangeListTb
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpReleaseHypercallPage
 *     VslFlushSecureAddressSpace
 *     VslSlowFlushSecureRangeList
 */

char __fastcall HvlpSlowFlushListTb(__int64 a1, char a2, char a3, unsigned int a4, __int64 *a5, unsigned int a6)
{
  char v9; // bp
  __int64 v10; // rbx
  PHYSICAL_ADDRESS *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // xmm1_8
  PHYSICAL_ADDRESS v14; // xmm1_8
  __int64 v17; // [rsp+28h] [rbp-90h]
  __int128 v18; // [rsp+30h] [rbp-88h] BYREF
  __int64 v19; // [rsp+40h] [rbp-78h]
  __int64 v20; // [rsp+48h] [rbp-70h]
  __int64 v21; // [rsp+50h] [rbp-68h] BYREF

  v9 = 1;
  v10 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v11 = HvlpAcquireHypercallPage((__int64)&v18, 1, (__int64)&v21, 24LL);
  v12 = (__int64)v11;
  if ( a6 > 0x1FD || (v18 & 2) != 0 )
  {
    if ( a3 )
    {
      v10 = 2LL;
      v14 = *(PHYSICAL_ADDRESS *)(a1 + 16);
      *(_OWORD *)&v11->LowPart = *(_OWORD *)a1;
      v11[2] = v14;
    }
  }
  else
  {
    HvlpCopyFlushVaList(a4, a5, (HvlpFlags & 0x2000) != 0, (__int64 *)&v11[3]);
    if ( a3 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      *(_OWORD *)v12 = *(_OWORD *)a1;
      LODWORD(v17) = 3;
      *(_QWORD *)(v12 + 16) = v13;
      HIDWORD(v17) = a6 & 0xFFF;
      v10 = v17;
      if ( (HvlpFlags & 0x2000) == 0 )
      {
        *(_QWORD *)(v12 + 8) |= 8uLL;
      }
    }
    v9 = 0;
  }
  if ( a2 )
  {
    if ( v9 )
    {
      VslFlushSecureAddressSpace();
    }
    else
    {
      VslSlowFlushSecureRangeList(v20, v12, a6, 0x18u);
    }
  }
  if ( a3 )
  {
    HvcallInitiateHypercall(v10, v20);
  }
  return HvlpReleaseHypercallPage((__int64)&v18);
}
