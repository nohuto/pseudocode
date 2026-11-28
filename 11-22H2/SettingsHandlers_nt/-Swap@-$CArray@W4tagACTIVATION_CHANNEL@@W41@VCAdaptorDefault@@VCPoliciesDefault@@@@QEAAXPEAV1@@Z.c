/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18023E404
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18023DCFC (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802419E0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242B3C (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        int *a1,
        int *a2)
{
  int v4; // r14d
  int v5; // ebp
  void **v6; // rsi
  __int64 v7; // r15
  void *v8; // rbx
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = *a1;
  v5 = a1[1];
  v6 = (void **)(a1 + 2);
  v7 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v9);
  *a1 = *a2;
  a1[1] = a2[1];
  v8 = (void *)*((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v6);
  *v6 = v8;
  *a2 = v4;
  a2[1] = v5;
  v9 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a2 + 1);
  *((_QWORD *)a2 + 1) = v7;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v9);
}
