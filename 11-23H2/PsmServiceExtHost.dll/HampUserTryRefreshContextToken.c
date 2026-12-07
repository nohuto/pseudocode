/*
 * XREFs of ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callers:
 *     ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUserTryGetContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSid@U_SID@@@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSid@U_SID@@@@AEBU?$_tlgWrapperByVal@$07@@5@Z
 *     ?HampSystemQueryUserContextToken@@YAJKPEAXPEA_K@Z
 *     ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall HampUserTryRefreshContextToken(_RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  _RTL_SRWLOCK *v2; // r15
  ULONG v5; // r12d
  __int64 v6; // rdx
  PVOID Ptr; // rsi
  __int64 v8; // rdx
  int v9; // edi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  PVOID v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v17; // [rsp+60h] [rbp-10h] BYREF
  ULONG v18; // [rsp+B0h] [rbp+40h] BYREF
  int v19; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int64 v20; // [rsp+C8h] [rbp+58h] BYREF

  v2 = a1 + 11;
  v5 = *((_DWORD *)a1[20].Ptr + 22);
  HampUserAcquireLockExclusive(a1, (__int64)a2);
  while ( 1 )
  {
    Ptr = a1[23].Ptr;
    HampUserReleaseLockExclusive((struct _HAM_USER *)a1, v6);
    v9 = HampSystemQueryUserContextToken(v5, v2, &v20);
    if ( v9 < 0 )
    {
      break;
    }
    HampUserAcquireLockExclusive(a1, v8);
    if ( Ptr == a1[23].Ptr )
    {
      v10 = v20;
      LODWORD(a1[24].Ptr) |= 2u;
      a1[23].Ptr = (PVOID)v10;
      HampUserReleaseLockExclusive((struct _HAM_USER *)a1, v6);
      v9 = 0;
      *a2 = v20;
      break;
    }
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v16 = *a2;
    v15 = Ptr;
    v17 = v2;
    v18 = v5;
    v19 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v11,
      byte_1800C2F74,
      v12,
      v13,
      (__int64)&v19,
      (__int64)&v18,
      (__int64 *)&v17,
      (__int64)&v16,
      (__int64)&v15);
  }
  return (unsigned int)v9;
}
