/*
 * XREFs of ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x180156D38
 * Callers:
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180156E4C (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x18014FD0C (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRSectionNotFound(
        struct _EVENT_DATA_DESCRIPTOR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t *a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v6; // r8
  int UniqueProcess; // ecx
  int v8; // [rsp+20h] [rbp-41h] BYREF
  int v9; // [rsp+28h] [rbp-39h] BYREF
  ULONGLONG RegHandle[2]; // [rsp+30h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-21h] BYREF
  int *v12; // [rsp+50h] [rbp-11h]
  int v13; // [rsp+58h] [rbp-9h]
  int v14; // [rsp+5Ch] [rbp-5h]
  const unsigned __int16 **v15; // [rsp+60h] [rbp-1h]
  int v16; // [rsp+68h] [rbp+7h]
  int v17; // [rsp+6Ch] [rbp+Bh]
  const unsigned __int16 *v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+7Ch] [rbp+1Bh]
  char v21[16]; // [rsp+80h] [rbp+1Fh] BYREF
  int *v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+9Ch] [rbp+3Bh]
  const unsigned __int16 *v25; // [rsp+D0h] [rbp+6Fh] BYREF

  v25 = a3;
  v8 = 15701;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)&UserData,
    (const wchar_t *)this,
    a3);
  v14 = 0;
  v17 = 0;
  v20 = 0;
  v12 = &v8;
  v15 = &v25;
  v16 = 8;
  v19 = 8;
  v18 = a5;
  v13 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v21, a4, v6);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v24 = 0;
  v9 = UniqueProcess;
  v22 = &v9;
  v23 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDMRSectionNotFound, 6u, &UserData);
    EtwEventUnregister(RegHandle[0]);
  }
}
