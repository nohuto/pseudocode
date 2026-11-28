/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002F6C8 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140065A8C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14001A518 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140066F98 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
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
