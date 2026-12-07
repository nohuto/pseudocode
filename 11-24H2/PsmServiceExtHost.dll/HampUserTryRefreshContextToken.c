/*
 * XREFs of ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callers:
 *     ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSid@U_SID@@@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSid@U_SID@@@@AEBU?$_tlgWrapperByVal@$07@@5@Z
 *     ?HampSystemQueryUserContextToken@@YAJKPEAXPEA_K@Z
 *     ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall HampUserTryRefreshContextToken(struct _HAM_USER *a1, unsigned __int64 *a2)
{
  __int64 v2; // rax
  char *v3; // r15
  ULONG v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // edi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  char *v18; // [rsp+60h] [rbp-10h] BYREF
  ULONG v19; // [rsp+B0h] [rbp+40h] BYREF
  int v20; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int64 v21; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a1 + 20);
  v3 = (char *)a1 + 88;
  v21 = 0LL;
  v6 = *(_DWORD *)(v2 + 88);
  HampUserAcquireLockExclusive(a1, (__int64)a2);
  while ( 1 )
  {
    v8 = *((_QWORD *)a1 + 23);
    HampUserReleaseLockExclusive(a1, v7);
    v10 = HampSystemQueryUserContextToken(v6, v3, &v21);
    if ( v10 < 0 )
    {
      break;
    }
    HampUserAcquireLockExclusive(a1, v9);
    if ( v8 == *((_QWORD *)a1 + 23) )
    {
      v11 = v21;
      *((_DWORD *)a1 + 48) |= 2u;
      *((_QWORD *)a1 + 23) = v11;
      HampUserReleaseLockExclusive(a1, v7);
      v10 = 0;
      *a2 = v21;
      break;
    }
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    v17 = *a2;
    v16 = v8;
    v18 = v3;
    v19 = v6;
    v20 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSid<_SID>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v12,
      byte_1800D7BE4,
      v13,
      v14,
      (__int64)&v20,
      (__int64)&v19,
      (__int64 *)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  return (unsigned int)v10;
}
