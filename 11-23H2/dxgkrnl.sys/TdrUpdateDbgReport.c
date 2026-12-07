/*
 * XREFs of ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrCompleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N1@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrRetrieveSecondaryBucketingKey@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAK@Z
 *     ?TdrUpdateDbgBuffer@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     DpiIsRfxVgpuDevice
 */

char __fastcall TdrUpdateDbgReport(struct _TDR_RECOVERY_CONTEXT *a1, char a2)
{
  __int64 v2; // r9
  char v3; // r10
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  bool v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-18h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 4);
  v3 = a2;
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 216);
    v6 = *(_QWORD *)(v5 + 64);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 16) == 1953656900 && (unsigned int)(*(_DWORD *)(v6 + 20) - 2) <= 1 && *(_BYTE *)(v6 + 2695) )
      {
        return 0;
      }
    }
    if ( DpiIsRfxVgpuDevice(v5) )
    {
      return 0;
    }
  }
  if ( !*((_QWORD *)a1 + 355) || v3 )
  {
    TdrGetDbgOwnerTag(a1);
    v17 = 0;
    TdrRetrieveSecondaryBucketingKey(a1, &v17);
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 2928) == 0LL;
    }
    else
    {
      v11 = 0;
    }
    if ( *((_DWORD *)a1 + 4) == 6 )
    {
      v12 = (unsigned int)(*((_BYTE *)a1 + 2820) != 0) + 321;
    }
    else
    {
      v12 = 279LL;
    }
    if ( v8 )
    {
      v13 = *(_QWORD *)(v8 + 216);
    }
    else
    {
      v13 = 0LL;
    }
    LOBYTE(v16) = 0;
    LOBYTE(v15) = v11;
    v14 = WdDbgReportRecreate(v13, v12, (__int64)a1, v9, v17, *((_QWORD *)a1 + 351), v15, v10, v16);
    *((_QWORD *)a1 + 355) = v14;
    if ( !v14 )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      return 0;
    }
    if ( !(unsigned __int8)WdDbgReportQueryInfo(v14, (__int64)a1 + 128) )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
    }
  }
  if ( *((_QWORD *)a1 + 356) )
  {
    if ( *((_QWORD *)a1 + 357) )
    {
      TdrUpdateDbgBuffer(a1);
      if ( !(unsigned __int8)WdDbgReportSecondaryData(
                               *((_QWORD *)a1 + 355),
                               *((_QWORD *)a1 + 356),
                               *((unsigned int *)a1 + 714)) )
      {
        *((_DWORD *)a1 + 29) |= 0x80000000;
        WdLogSingleEntry2(2LL, (__int64)a1, *((_QWORD *)a1 + 357));
        return 0;
      }
    }
  }
  return 1;
}
