/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140022618
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007D96C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400914C0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226D0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140025BFC (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14007EFA4 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 */

unsigned int __fastcall CGlobalStore::IsKnownAuthenticationPackage(CGlobalStore *this, int a2, int *a3)
{
  BOOL v6; // ebx
  unsigned int result; // eax
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  result = CGlobalStore::GetNegotiatePackage(this, &v8);
  if ( result )
  {
    if ( result != 1364 )
      return result;
  }
  else
  {
    LOBYTE(v6) = v8 == a2;
  }
  if ( v6 )
  {
LABEL_4:
    *a3 = v6;
    return 0;
  }
  result = CGlobalStore::GetKerberosPackage(this, &v8);
  if ( result )
  {
    if ( result != 1364 )
      return result;
  }
  else
  {
    v6 = v8 == a2;
  }
  if ( v6 )
    goto LABEL_4;
  result = CGlobalStore::GetMsv10Package(this, &v8);
  if ( !result )
  {
    LOBYTE(v6) = v8 == a2;
    goto LABEL_4;
  }
  if ( result == 1364 )
    goto LABEL_4;
  return result;
}
