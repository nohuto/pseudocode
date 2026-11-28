/*
 * XREFs of ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800F3E28
 * Callers:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DA0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 * Callees:
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800F4064 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRCorrupt(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct _EVENT_DATA_DESCRIPTOR *a5,
        const unsigned __int16 *a6)
{
  struct _EVENT_DATA_DESCRIPTOR *v6; // rbx
  const unsigned __int16 *v7; // r8
  int UniqueProcess; // ecx
  int v9; // [rsp+28h] [rbp-59h] BYREF
  ULONGLONG RegHandle; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-49h] BYREF
  int *v12; // [rsp+48h] [rbp-39h]
  int v13; // [rsp+50h] [rbp-31h]
  int v14; // [rsp+54h] [rbp-2Dh]
  const unsigned __int16 **v15; // [rsp+58h] [rbp-29h]
  int v16; // [rsp+60h] [rbp-21h]
  int v17; // [rsp+64h] [rbp-1Dh]
  int *v18; // [rsp+68h] [rbp-19h]
  int v19; // [rsp+70h] [rbp-11h]
  int v20; // [rsp+74h] [rbp-Dh]
  const unsigned __int16 *v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]
  char v24[16]; // [rsp+88h] [rbp+7h] BYREF
  int *v25; // [rsp+98h] [rbp+17h]
  int v26; // [rsp+A0h] [rbp+1Fh]
  int v27; // [rsp+A4h] [rbp+23h]
  int v28; // [rsp+E0h] [rbp+5Fh] BYREF
  const unsigned __int16 *v29; // [rsp+E8h] [rbp+67h] BYREF
  int v30; // [rsp+F0h] [rbp+6Fh] BYREF

  v30 = a4;
  v29 = a3;
  v28 = (int)a2;
  v6 = a5;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v11, this, a3);
  v14 = 0;
  v17 = 0;
  v20 = 0;
  v23 = 0;
  v12 = &v28;
  v15 = &v29;
  v18 = &v30;
  v16 = 8;
  v22 = 8;
  v21 = a6;
  v13 = 4;
  v19 = 4;
  ARI::DependencyMiniRepository::SetEventDescriptor((ARI::DependencyMiniRepository *)v24, v6, v7);
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v27 = 0;
  RegHandle = 0LL;
  v9 = UniqueProcess;
  v25 = &v9;
  v26 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRCorrupt, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
    EtwEventUnregister(RegHandle);
  }
}
