/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 */

__int64 __fastcall CGlobalStore::IsKnownAuthenticationPackage(CGlobalStore *this, int a2, int *a3)
{
  BOOL v6; // ebx
  __int64 result; // rax
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  result = CGlobalStore::GetNegotiatePackage(this, &v8);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
    {
      return result;
    }
  }
  else
  {
    LOBYTE(v6) = v8 == a2;
  }
  if ( v6 )
  {
LABEL_4:
    *a3 = v6;
    return 0LL;
  }
  result = CGlobalStore::GetKerberosPackage(this, &v8);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
    {
      return result;
    }
  }
  else
  {
    v6 = v8 == a2;
  }
  if ( v6 )
  {
    goto LABEL_4;
  }
  result = CGlobalStore::GetMsv10Package(this, &v8);
  if ( !(_DWORD)result )
  {
    LOBYTE(v6) = v8 == a2;
    goto LABEL_4;
  }
  if ( (_DWORD)result == 1364 )
  {
    goto LABEL_4;
  }
  return result;
}
