/*
 * XREFs of ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802100F8
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802148D0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800964E0 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180210080 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180210994 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValuePairs::LICENSING_STATUS_INFO::operator=(__int64 a1, __int64 a2)
{
  void *v4; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-10h]

  *(_DWORD *)a1 = *(_DWORD *)a2;
  DH_SSTRING::operator=((_QWORD *)(a1 + 8), (__int64 *)(a2 + 8));
  DH_SSTRING::operator=((_QWORD *)(a1 + 16), (__int64 *)(a2 + 16));
  DH_SSTRING::operator=((_QWORD *)(a1 + 24), (__int64 *)(a2 + 24));
  DH_SSTRING::operator=((_QWORD *)(a1 + 32), (__int64 *)(a2 + 32));
  DH_SSTRING::operator=((_QWORD *)(a1 + 40), (__int64 *)(a2 + 40));
  DH_SSTRING::operator=((_QWORD *)(a1 + 48), (__int64 *)(a2 + 48));
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  v7[0] = 0;
  v7[1] = 0;
  lpMem = 0LL;
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(v7, a2 + 72);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(v7, a1 + 72);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
    (__int64)v7,
    0);
  v4 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  return a1;
}
