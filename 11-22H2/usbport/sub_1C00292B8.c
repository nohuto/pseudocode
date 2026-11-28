/*
 * XREFs of sub_1C00292B8 @ 0x1C00292B8
 * Callers:
 *     sub_1C00338CC @ 0x1C00338CC (sub_1C00338CC.c)
 * Callees:
 *     sub_1C0001E14 @ 0x1C0001E14 (sub_1C0001E14.c)
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 *     sub_1C001DF5C @ 0x1C001DF5C (sub_1C001DF5C.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0026068 @ 0x1C0026068 (sub_1C0026068.c)
 *     sub_1C0026280 @ 0x1C0026280 (sub_1C0026280.c)
 *     sub_1C0026EC8 @ 0x1C0026EC8 (sub_1C0026EC8.c)
 *     sub_1C0027550 @ 0x1C0027550 (sub_1C0027550.c)
 *     sub_1C0027E0C @ 0x1C0027E0C (sub_1C0027E0C.c)
 *     sub_1C00280D4 @ 0x1C00280D4 (sub_1C00280D4.c)
 *     sub_1C0028220 @ 0x1C0028220 (sub_1C0028220.c)
 *     sub_1C002848C @ 0x1C002848C (sub_1C002848C.c)
 *     sub_1C00285B4 @ 0x1C00285B4 (sub_1C00285B4.c)
 *     sub_1C0028CA8 @ 0x1C0028CA8 (sub_1C0028CA8.c)
 *     sub_1C0028E6C @ 0x1C0028E6C (sub_1C0028E6C.c)
 *     sub_1C0029104 @ 0x1C0029104 (sub_1C0029104.c)
 *     sub_1C0029254 @ 0x1C0029254 (sub_1C0029254.c)
 *     sub_1C0031C80 @ 0x1C0031C80 (sub_1C0031C80.c)
 *     sub_1C003447C @ 0x1C003447C (sub_1C003447C.c)
 *     sub_1C0034EB4 @ 0x1C0034EB4 (sub_1C0034EB4.c)
 *     sub_1C0035584 @ 0x1C0035584 (sub_1C0035584.c)
 *     sub_1C0035DFC @ 0x1C0035DFC (sub_1C0035DFC.c)
 *     sub_1C0041D60 @ 0x1C0041D60 (sub_1C0041D60.c)
 */

__int64 __fastcall sub_1C00292B8(_DEVICE_OBJECT *DeviceObject, unsigned int *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int16 *v23; // r12
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int16 *v28; // r15
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int8 v37; // r8
  unsigned int v38; // ecx
  unsigned int v39; // edx
  unsigned int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  __int16 v43; // dx
  bool v44; // zf
  int v45; // ecx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rcx
  _DWORD *v50; // r8
  __int64 v51; // r9
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  _DWORD *v66; // rdi
  _DEVICE_OBJECT *v67; // rcx
  struct _DMA_ADAPTER *v68; // rax
  KIRQL v69; // cl
  KAFFINITY v70; // rax
  NTSTATUS v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // eax
  int v75; // eax
  int v76; // eax
  __int64 v77; // r9
  __int64 v78; // r8
  __int64 v79; // r15
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  _BYTE v86[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v87; // [rsp+44h] [rbp-BCh] BYREF
  int v88; // [rsp+48h] [rbp-B8h] BYREF
  int v89; // [rsp+4Ch] [rbp-B4h] BYREF
  int v90; // [rsp+50h] [rbp-B0h] BYREF
  int v91; // [rsp+54h] [rbp-ACh] BYREF
  int v92; // [rsp+58h] [rbp-A8h] BYREF
  int v93; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v94[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF
  int v98; // [rsp+E8h] [rbp-18h]

  ResultLength = 0;
  v89 = 0;
  v87 = 0;
  v93 = 0;
  v88 = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v86[0] = 0;
  sub_1C001FA40((char *)&DeviceDescription, 0, 0x40uLL);
  v4 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *((_QWORD *)DeviceObject + 8);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = *(_BYTE *)(v6 + 1676) & 0x80;
  *(_QWORD *)(v6 + 1328) = 0LL;
  *(_DWORD *)(v6 + 1676) = v7;
  *(_DWORD *)(v6 + 5256) = 0;
  *(_QWORD *)(v6 + 1104) = 0LL;
  *(_QWORD *)(v6 + 1112) = 0LL;
  *(_DWORD *)(v6 + 1684) = 0;
  *(_DWORD *)(v6 + 1692) = 1;
  *(_DWORD *)(v6 + 440) = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  sub_1C00280D4(v8, (__int64)&v89, (__int64)&v93, v6 + 1064, (__int64)&v88);
  *(_DWORD *)(v6 + 1676) ^= (*(_DWORD *)(v6 + 1676) ^ (v88 << 9)) & 0x200;
  if ( v89 )
    *(_DWORD *)(v6 + 1340) = 3;
  if ( !*(_DWORD *)(v6 + 1340) )
  {
    v9 = 2 - (unsigned int)sub_1C0029254((__int64)DeviceObject);
    *(_DWORD *)(v6 + 1340) = v9;
  }
  LOBYTE(v10) = 1;
  sub_1C003447C(v9, *(_QWORD *)(v6 + 1024), v10, L"CommonBuffer2GBLimit", 42, &v90, 4);
  v11 = *(_QWORD *)(v6 + 1024);
  *(_DWORD *)(v6 + 2304) = v90 != 0;
  LOBYTE(v12) = 1;
  sub_1C003447C(v13, v11, v12, L"ForceHCResetOnResume", 42, &v91, 4);
  v14 = *(_QWORD *)(v6 + 1024);
  *(_DWORD *)(v6 + 5376) = v91 != 0;
  LOBYTE(v15) = 1;
  sub_1C003447C(v16, v14, v15, L"FastResumeEnable", 34, &v92, 4);
  *(_DWORD *)(v6 + 1764) = v92 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    *(_DWORD *)(v6 + 1328) |= 0x20u;
    v18 = 1;
  }
  else
  {
    v18 = 0;
  }
  v94[1] = v18;
  sub_1C0035584(*(_QWORD *)(v6 + 1024), v17, 4LL, L"DetectedLegacyBIOS");
  v19 = *((_QWORD *)DeviceObject + 8);
  v20 = *(unsigned int *)(v6 + 1320);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v21 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v21 = 1347383405;
    *(_QWORD *)(v21 + 8) = v20;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = *a2;
  }
  if ( (unsigned __int8)sub_1C0034EB4(v6, L"URS") )
  {
    *(_BYTE *)(v6 + 7144) = 1;
    LODWORD(v22) = sub_1C00285B4((__int64)DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_131;
  }
  if ( (v20 & 0x2000) != 0 )
    *(_BYTE *)(v6 + 2096) = 1;
  if ( *(_BYTE *)(v6 + 2096) )
  {
    sub_1C001FA40((char *)(v6 + 1376), 0, 0x40uLL);
    if ( !*(_BYTE *)(v6 + 7144) )
    {
      LODWORD(v22) = sub_1C0027E0C((__int64)DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_131;
    }
    *((_QWORD *)a2 + 26) = *(_QWORD *)(v6 + 1512);
    a2[54] = *(_DWORD *)(v6 + 1520);
    v52 = sub_1C002848C((__int64)DeviceObject, *(_QWORD *)(v6 + 1512));
    *(_DWORD *)(v6 + 1372) = v52;
    a2[1] = v52;
    if ( (unsigned int)(*(_DWORD *)(v6 + 1372) - 4000) <= 1 )
      *(_BYTE *)(v6 + 5776) = 1;
    *(_DWORD *)(v6 + 1328) &= ~0x100u;
    *(_QWORD *)(v6 + 1364) = -1LL;
    goto LABEL_60;
  }
  if ( !*(_BYTE *)(v6 + 7144) )
  {
    LODWORD(v22) = sub_1C0029104(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_131;
  }
  v23 = (__int16 *)(v6 + 1364);
  v24 = sub_1C001DF5C((__int64)DeviceObject, 1, v6 + 1364, 0, 2u);
  v25 = *((_QWORD *)DeviceObject + 8);
  v22 = v24;
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1684633159;
    v27 = (unsigned __int16)*v23;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 8) = v27;
    *(_QWORD *)(v26 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_131;
  v28 = (unsigned __int16 *)(v6 + 1366);
  v29 = sub_1C001DF5C((__int64)DeviceObject, 1, v6 + 1366, 2u, 2u);
  v30 = *((_QWORD *)DeviceObject + 8);
  v22 = v29;
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 1684628551;
    v32 = *v28;
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 8) = v32;
    *(_QWORD *)(v31 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_131;
  v33 = sub_1C001DF5C((__int64)DeviceObject, 1, (__int64)&v87, 8u, 4u);
  v34 = *((_QWORD *)DeviceObject + 8);
  v22 = v33;
  if ( *(_QWORD *)(v34 + 40) )
  {
    v35 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_DWORD *)v35 = 1986359879;
    v36 = v87;
    *(_QWORD *)(v35 + 16) = 0LL;
    *(_QWORD *)(v35 + 8) = v36;
    *(_QWORD *)(v35 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_131;
  v37 = v87;
  *(_BYTE *)(v6 + 1368) = v87;
  v38 = HIBYTE(v87);
  *(_BYTE *)(v6 + 1369) = HIBYTE(v87);
  v39 = HIWORD(v87);
  *(_BYTE *)(v6 + 1370) = BYTE2(v87);
  *(_BYTE *)(v6 + 1371) = BYTE1(v87);
  if ( (_BYTE)v38 != 12 || (_BYTE)v39 != 3 )
  {
    *(_DWORD *)(v6 + 1328) &= ~0x100u;
    *(_DWORD *)(v6 + 1372) = 0;
    goto LABEL_60;
  }
  v40 = sub_1C0028220((__int64)DeviceObject, *v23, *v28, v37);
  *(_DWORD *)(v6 + 1372) = v40;
  a2[1] = v40;
  if ( *(_BYTE *)(v6 + 1369) == 12
    && *(_BYTE *)(v6 + 1370) == 3
    && *(_BYTE *)(v6 + 1371) < 0x20u
    && (int)sub_1C0028CA8(DeviceObject, v86) >= 0 )
  {
    v41 = *(_DWORD *)(v6 + 1328);
    if ( v86[0] )
      v42 = v41 | 0x100;
    else
      v42 = v41 & 0xFFFFFEFF;
    *(_DWORD *)(v6 + 1328) = v42;
  }
  if ( v93 )
    *(_DWORD *)(v6 + 1328) &= ~0x100u;
  v43 = *v23;
  if ( *v23 == 4318 )
  {
    if ( *v28 != 60 && *v28 != 91 && *v28 != 104 && *v28 != 216 && *v28 != 232 )
      goto LABEL_60;
    *(_DWORD *)(v6 + 2304) = 1;
    goto LABEL_47;
  }
  if ( v43 != 4130 )
  {
LABEL_47:
    if ( v43 != 4098 || *v28 != 17285 )
      goto LABEL_60;
    if ( *(_BYTE *)(v6 + 1368) == 57 || *(_BYTE *)(v6 + 1368) == 58 )
      goto LABEL_59;
    v45 = *(unsigned __int8 *)(v6 + 1368) - 64;
    v44 = *(_BYTE *)(v6 + 1368) == 64;
    goto LABEL_57;
  }
  if ( *v28 != 30731 )
    goto LABEL_60;
  if ( *(_BYTE *)(v6 + 1368) == 17 || *(_BYTE *)(v6 + 1368) == 20 )
    goto LABEL_59;
  v45 = *(unsigned __int8 *)(v6 + 1368) - 57;
  v44 = *(_BYTE *)(v6 + 1368) == 57;
LABEL_57:
  if ( v44 || v45 == 1 )
LABEL_59:
    *(_DWORD *)(v6 + 1328) |= 0x40000u;
LABEL_60:
  v46 = *(_DWORD *)(*(_QWORD *)(v6 + 1096) + 64LL);
  if ( (*(_BYTE *)(v6 + 1320) & 0x10) != 0 )
    v46 = 448000;
  *(_DWORD *)(v6 + 1160) = v46;
  sub_1C0026EC8((__int64)DeviceObject);
  v47 = *(_QWORD *)(v6 + 1024);
  LOBYTE(v48) = 1;
  v94[0] = *(_DWORD *)(v6 + 1160);
  sub_1C003447C(v49, v47, v48, L"TotalBusBandwidth", 36, v94, 4);
  if ( v94[0] != *(_DWORD *)(v6 + 1160) )
    *(_DWORD *)(v6 + 1160) = v94[0];
  if ( (*(_DWORD *)(v6 + 1320) & 0x10) == 0 )
  {
    v50 = (_DWORD *)(v6 + 1164);
    v51 = 32LL;
    do
    {
      *v50++ = *(_DWORD *)(v6 + 1160) - *(_DWORD *)(v6 + 1160) / 0xAu;
      --v51;
    }
    while ( v51 );
  }
  if ( *(_BYTE *)(v6 + 2096) )
  {
    *(_DWORD *)(v6 + 1344) = 0;
  }
  else if ( !*(_BYTE *)(v6 + 7144) )
  {
    LODWORD(v22) = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(v6 + 1024),
                     DevicePropertyBusNumber,
                     4u,
                     (PVOID)(v6 + 1344),
                     &ResultLength);
    if ( (int)v22 < 0 )
      goto LABEL_131;
  }
  LODWORD(v22) = sub_1C0028E6C((__int64)DeviceObject, v6 + 444);
  if ( (int)v22 < 0 )
    goto LABEL_131;
  if ( !*(_BYTE *)(v6 + 2096) && !*(_BYTE *)(v6 + 7144) )
  {
    v53 = *(unsigned int *)(v6 + 452);
    *(_DWORD *)(v6 + 1348) = HIWORD(*(_DWORD *)(v6 + 452));
    *(_DWORD *)(v6 + 1352) = (unsigned __int16)v53;
  }
  *(_DWORD *)(v6 + 5992) = *(_DWORD *)(v6 + 1344);
  *(_WORD *)(v6 + 5996) = *(_WORD *)(v6 + 1348);
  *(_WORD *)(v6 + 5998) = *(_WORD *)(v6 + 1352);
  *(_WORD *)(v6 + 6000) = *(_WORD *)(v6 + 1364);
  *(_WORD *)(v6 + 6002) = *(_WORD *)(v6 + 1366);
  *(_QWORD *)(v6 + 5984) = DeviceObject;
  sub_1C0035DFC(v53, v6 + 444, v6 + 1704);
  if ( (v20 & 0x80u) != 0LL )
    *(_DWORD *)(v6 + 1328) |= 2u;
  if ( (v20 & 0x20) != 0 )
    *(_DWORD *)(v6 + 1340) = 4;
  if ( (v20 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v54 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( !*(_QWORD *)(v54 + 40) )
      goto LABEL_131;
    v55 = *(_QWORD *)(v54 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
    *(_DWORD *)v55 = 1196584814;
    goto LABEL_89;
  }
  if ( (v20 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v56 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( *(_QWORD *)(v56 + 40) )
    {
      v55 = *(_QWORD *)(v56 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
      *(_DWORD *)v55 = 1296920430;
LABEL_89:
      *(_QWORD *)(v55 + 8) = 0LL;
      *(_QWORD *)(v55 + 16) = 0LL;
      *(_QWORD *)(v55 + 24) = 0LL;
      goto LABEL_131;
    }
    goto LABEL_131;
  }
  if ( (v20 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v57 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( *(_QWORD *)(v57 + 40) )
    {
      v55 = *(_QWORD *)(v57 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
      *(_DWORD *)v55 = 1363767150;
      goto LABEL_89;
    }
    goto LABEL_131;
  }
  if ( (v20 & 0x100) != 0 )
  {
    v58 = *(_QWORD *)(v6 + 1096);
    *(_QWORD *)(v6 + 2128) = 0LL;
    *(_QWORD *)(v6 + 2144) = 0LL;
    *(_DWORD *)(v58 + 92) = 0;
LABEL_122:
    v74 = sub_1C0001E14(v6, (__int64)a2, 2);
    v75 = sub_1C0015E08(v74);
    v76 = sub_1C00139F0(0LL, v75);
    v78 = *((_QWORD *)DeviceObject + 8);
    v79 = v77;
    LODWORD(v22) = v76;
    if ( *(_QWORD *)(v78 + 40) )
    {
      v80 = *(_QWORD *)(v78 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
      *(_DWORD *)v80 = 1414754413;
      *(_QWORD *)(v80 + 8) = v77;
      *(_QWORD *)(v80 + 16) = v76;
      *(_QWORD *)(v80 + 24) = 0LL;
    }
    if ( v76 >= 0 )
    {
      LODWORD(v22) = sub_1C0041D60(DeviceObject);
      if ( (int)v22 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 1u);
        v81 = *((_QWORD *)DeviceObject + 8);
        if ( *(_QWORD *)(v81 + 40) )
        {
          v82 = *(_QWORD *)(v81 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
          *(_DWORD *)v82 = 1364347237;
          *(_QWORD *)(v82 + 8) = v79;
          *(_QWORD *)(v82 + 16) = 0LL;
          *(_QWORD *)(v82 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
          sub_1C00020B4((__int64)DeviceObject, 1);
        sub_1C0031C80(DeviceObject);
        *(_DWORD *)(v6 + 1328) |= 0x800u;
        sub_1C00191EC((__int64)DeviceObject, v6 + 608, v6, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v6 + 664));
      }
    }
    goto LABEL_131;
  }
  v59 = sub_1C0026280((_QWORD *)v6);
  v60 = sub_1C0015E08(v59);
  v61 = sub_1C00139F0(0LL, v60);
  v63 = *((_QWORD *)DeviceObject + 8);
  LODWORD(v22) = v61;
  if ( *(_QWORD *)(v63 + 40) )
  {
    v64 = *(_QWORD *)(v63 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
    *(_DWORD *)v64 = 1397780589;
    *(_QWORD *)(v64 + 8) = v62;
    *(_QWORD *)(v64 + 16) = v61;
    *(_QWORD *)(v64 + 24) = 0LL;
  }
  if ( v61 < 0 && (_DWORD)v62 != -1073741822 )
    goto LABEL_131;
  sub_1C0026068(v6);
  sub_1C001FA40((char *)&DeviceDescription, 0, 0x40uLL);
  *(_DWORD *)(v6 + 2124) = 3;
  DeviceDescription.Version = 3;
  DeviceDescription.MaximumLength = -1;
  DeviceDescription.InterfaceType = PCIBus;
  *(_WORD *)&DeviceDescription.Master = 257;
  *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
  *(_DWORD *)(v6 + 2152) = -1;
  if ( *(_DWORD *)(v6 + 2308) )
  {
    DeviceDescription.Dma64BitAddresses = 1;
    v98 = 64;
  }
  else
  {
    DeviceDescription.Dma32BitAddresses = 1;
    v98 = 32;
  }
  DmaAdapter = IoGetDmaAdapter(*(PDEVICE_OBJECT *)(v6 + 1024), &DeviceDescription, (PULONG)(v6 + 2152));
  *(_QWORD *)(v6 + 2144) = DmaAdapter;
  if ( !DmaAdapter )
  {
    if ( !*(_BYTE *)(v6 + 5776) )
    {
      *(_DWORD *)(v6 + 2124) = 0;
      DeviceDescription.Version = 0;
      *(_QWORD *)(v6 + 2144) = IoGetDmaAdapter(*(PDEVICE_OBJECT *)(v6 + 1024), &DeviceDescription, (PULONG)(v6 + 2152));
    }
    if ( !*(_QWORD *)(v6 + 2144) )
    {
LABEL_111:
      LODWORD(v22) = -1073741670;
      goto LABEL_131;
    }
  }
  v66 = (_DWORD *)(v6 + 2136);
  if ( *(_DWORD *)(v6 + 2124) < 3u )
  {
    *(_DWORD *)(v6 + 2120) = 0;
    sub_1C001FA40((char *)&DeviceDescription, 0, 0x40uLL);
    DeviceDescription.Version = *(_DWORD *)(v6 + 2124);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.Dma32BitAddresses = 1;
    v98 = 32;
    DeviceDescription.InterfaceType = PCIBus;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    DeviceDescription.MaximumLength = 0;
    v67 = *(_DEVICE_OBJECT **)(v6 + 1024);
    *v66 = -1;
    v68 = IoGetDmaAdapter(v67, &DeviceDescription, (PULONG)(v6 + 2136));
    *(_QWORD *)(v6 + 2128) = v68;
    if ( !v68 )
      goto LABEL_111;
  }
  else
  {
    *(_DWORD *)(v6 + 2120) = 1;
    *(_QWORD *)(v6 + 2128) = 0LL;
    *v66 = -1;
  }
  if ( (*a2 & 4) != 0 )
  {
    sub_1C001FA40((char *)&Parameters, 0, 0x50uLL);
    *(_DWORD *)(v6 + 1328) |= 1u;
    *(_DWORD *)(v6 + 1880) = 0;
    sub_1C00191EC((__int64)DeviceObject, v6 + 5840, v6, 1683116873, 0);
    v69 = *((_BYTE *)a2 + 12);
    Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(v6 + 1024);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)sub_1C001DC70;
    Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
    Parameters.FullySpecified.Vector = a2[2];
    Parameters.FullySpecified.InterruptMode = a2[7];
    v70 = *((_QWORD *)a2 + 2);
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v69;
    Parameters.FullySpecified.Irql = v69;
    Parameters.FullySpecified.ProcessorEnableMask = v70;
    Parameters.Version = 1;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v6 + 1888);
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
    v71 = IoConnectInterruptEx(&Parameters);
    v72 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = v71;
    if ( *(_QWORD *)(v72 + 40) )
    {
      v73 = *(_QWORD *)(v72 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v72 + 24)) & *(_DWORD *)(v72 + 32));
      *(_DWORD *)v73 = 1766018889;
      *(_QWORD *)(v73 + 8) = 0LL;
      *(_QWORD *)(v73 + 16) = 0LL;
      *(_QWORD *)(v73 + 24) = v71;
    }
    if ( (v71 & 0xC0000000) == 0xC0000000 )
    {
      *(_DWORD *)(v6 + 1328) &= ~1u;
      *((_QWORD *)a2 + 4) = 0LL;
      sub_1C00079F0((__int64)DeviceObject, (__int64 *)(v6 + 5840), 1);
      goto LABEL_131;
    }
    *((_QWORD *)a2 + 4) = *(_QWORD *)(v6 + 1888);
  }
  LODWORD(v22) = sub_1C0027550((__int64)DeviceObject, (__int64)a2);
  if ( (v22 & 0xC0000000) != 0xC0000000 )
    goto LABEL_122;
LABEL_131:
  v83 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v83 + 40) )
  {
    v84 = *(_QWORD *)(v83 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
    *(_DWORD *)v84 = 1012159059;
    *(_QWORD *)(v84 + 8) = (int)v22;
    *(_QWORD *)(v84 + 16) = 0LL;
    *(_QWORD *)(v84 + 24) = 0LL;
  }
  return (unsigned int)v22;
}
