/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180210994
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802100F8 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802148D0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        int *a1,
        int *a2)
{
  int v4; // r15d
  int v5; // r12d
  __int64 v6; // rbp
  __int64 v7; // rsi
  void *v8; // r14
  HANDLE ProcessHeap; // rax
  __int64 v10; // rax
  void *v11; // rdi
  HANDLE v12; // rax

  v4 = *a1;
  v5 = a1[1];
  v6 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  v7 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  v8 = (void *)*((_QWORD *)a1 + 1);
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v10 = 0LL;
  if ( v7 )
    v10 = v7;
  *((_QWORD *)a1 + 1) = v10;
  *a2 = v4;
  a2[1] = v5;
  v11 = (void *)*((_QWORD *)a2 + 1);
  if ( v11 )
  {
    v12 = GetProcessHeap();
    LODWORD(v10) = HeapFree(v12, 0, v11);
  }
  *((_QWORD *)a2 + 1) = v6;
  return v10;
}
