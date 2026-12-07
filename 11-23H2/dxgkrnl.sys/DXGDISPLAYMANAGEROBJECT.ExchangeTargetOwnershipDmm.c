/*
 * XREFs of ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     __security_check_cookie
 *     DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255___
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(
        struct _LUID *a1,
        struct _LUID a2,
        __int64 a3,
        char a4,
        int a5)
{
  struct _LUID v5; // rbx
  struct DXGADAPTER *v10; // rsi
  unsigned int v11; // edi
  int LowPart; // edx
  unsigned int TargetUsage; // eax
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  struct _LUID v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGADAPTER *v22[3]; // [rsp+48h] [rbp-B8h] BYREF
  struct DXGDISPLAYMANAGEROBJECT **v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[144]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a1[3];
  v22[0] = 0LL;
  v20 = v5;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v22, &v20);
  v10 = v22[0];
  if ( v22[0] )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v22[0], 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL) < 0 || !*((_QWORD *)v10 + 365) )
    {
      WdLogSingleEntry2(3LL, v20.HighPart, v5.LowPart);
      v11 = -1073741275;
LABEL_15:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
      goto LABEL_16;
    }
    if ( a4 && *(_QWORD *)&a2 )
    {
      LowPart = a1[4].LowPart;
      v19[0] = 0;
      TargetUsage = DmmGetTargetUsage((__int64)v10, LowPart, v19);
      if ( TargetUsage != a5 )
      {
        WdLogSingleEntry4(3LL, v20.HighPart, v5.LowPart, a1[4].LowPart, a5);
        v11 = -1073741267;
        goto LABEL_15;
      }
      LOBYTE(v14) = v19[0];
      v15 = DXGDISPLAYMANAGEROBJECT::AccessCheckTargetPolicy(TargetUsage, v14);
      v11 = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry4(3LL, v20.HighPart, v5.LowPart, a1[4].LowPart, v15);
        goto LABEL_15;
      }
    }
    v16 = a1[4].LowPart;
    v23[0] = (struct DXGDISPLAYMANAGEROBJECT **)&v20;
    v21 = a3;
    v23[1] = (struct DXGDISPLAYMANAGEROBJECT **)&v21;
    v20 = a2;
    v17 = DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255_(v10, v16, v23);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      WdLogSingleEntry1(3LL, v17);
    }
    goto LABEL_15;
  }
  WdLogSingleEntry2(3LL, v20.HighPart, v5.LowPart);
  v11 = -1073741275;
LABEL_16:
  DXGADAPTER_REFERENCE::Assign(v22, 0LL);
  return v11;
}
