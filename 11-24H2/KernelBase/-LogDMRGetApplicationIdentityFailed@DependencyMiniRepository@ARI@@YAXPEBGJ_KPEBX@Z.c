/*
 * XREFs of ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800F3BD8
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4064 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int UniqueProcess; // ecx
  int v6; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-9h] BYREF
  int *v9; // [rsp+48h] [rbp+7h]
  int v10; // [rsp+50h] [rbp+Fh]
  int v11; // [rsp+54h] [rbp+13h]
  const unsigned __int16 **v12; // [rsp+58h] [rbp+17h]
  int v13; // [rsp+60h] [rbp+1Fh]
  int v14; // [rsp+64h] [rbp+23h]
  __int64 v15; // [rsp+68h] [rbp+27h]
  int v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+74h] [rbp+33h]
  int *v18; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+80h] [rbp+3Fh]
  int v20; // [rsp+84h] [rbp+43h]
  int v21; // [rsp+B0h] [rbp+6Fh] BYREF
  const unsigned __int16 *v22; // [rsp+B8h] [rbp+77h] BYREF

  v22 = a3;
  v21 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v8, this, a3);
  v11 = 0;
  v14 = 0;
  v17 = 0;
  v9 = &v21;
  v10 = 4;
  v12 = &v22;
  v15 = a4;
  v13 = 8;
  v16 = 8;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v20 = 0;
  RegHandle = 0LL;
  v6 = UniqueProcess;
  v19 = 4;
  v18 = &v6;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRGetApplicationIdentityFailed, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
    EtwEventUnregister(RegHandle);
  }
}
