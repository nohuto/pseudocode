/*
 * XREFs of EdpGetEdpEnforcementLevel2
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall EdpGetEdpEnforcementLevel2(unsigned int *a1)
{
  NTSTATUS result; // eax
  ULONG v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-24h] BYREF
  ULONG v5; // [rsp+38h] [rbp-20h] BYREF
  WNF_STATE_NAME v6; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v4 = 0;
  v3 = 4;
  v6.Value = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *a1 = 0;
  result = ZwQueryWnfStateData(&v6, 0LL, 0LL, &v5, &v4, &v3);
  if ( result >= 0 && v3 == 4 && v4 < 4 )
  {
    if ( v5 )
    {
      *a1 = v4;
    }
  }
  return result;
}
