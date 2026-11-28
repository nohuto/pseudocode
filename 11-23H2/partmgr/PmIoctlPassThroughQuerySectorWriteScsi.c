/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0024E26
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C001122C (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001EF30 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B440 (__security_check_cookie.c)
 *     Feature_3848954168__private_IsEnabledDeviceUsage @ 0x1C000B4A4 (Feature_3848954168__private_IsEnabledDeviceUsage.c)
 *     RtlULongLongMult @ 0x1C000F34C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C00214EC (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0022804 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  __int64 v5; // r15
  ULONGLONG v6; // r12
  ULONGLONG v7; // rbx
  _BYTE *v8; // r13
  __int64 v10; // rsi
  int DriveGeometry; // edi
  BOOLEAN v12; // al
  unsigned int v13; // ecx
  __int64 v14; // r13
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  unsigned __int8 *v17; // rsi
  __int64 v18; // r10
  unsigned int v19; // ecx
  char v20; // si
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned __int8 v31; // al
  unsigned int v32; // eax
  int v33; // ecx
  char v35; // [rsp+40h] [rbp-41h]
  ULONGLONG v36; // [rsp+48h] [rbp-39h]
  ULONGLONG v37; // [rsp+48h] [rbp-39h]
  ULONGLONG v38; // [rsp+50h] [rbp-31h]
  ULONGLONG v39; // [rsp+58h] [rbp-29h] BYREF
  __int64 v40; // [rsp+60h] [rbp-21h]
  ULONGLONG *v41; // [rsp+68h] [rbp-19h]
  _BYTE *v42; // [rsp+70h] [rbp-11h]
  ULONGLONG *pullResult; // [rsp+78h] [rbp-9h]
  __int128 v44; // [rsp+80h] [rbp-1h] BYREF
  ULONGLONG ullMultiplier; // [rsp+90h] [rbp+Fh]

  v5 = *((_QWORD *)a1 + 23);
  v6 = 0LL;
  v41 = a5;
  v7 = 0LL;
  pullResult = a4;
  v35 = 0;
  v8 = a3;
  v42 = a3;
  *a3 = 0;
  v10 = *((_QWORD *)a1 + 3);
  DriveGeometry = 0;
  v44 = 0LL;
  ullMultiplier = 0LL;
  v40 = v5;
  HIDWORD(v38) = 0;
  v39 = 0LL;
  HIDWORD(v36) = 0;
  v12 = IoIs32bitProcess(a1);
  v13 = *(_DWORD *)(v5 + 16);
  if ( v12 )
  {
    v14 = 48LL;
    v15 = a2 != 0 ? 44 : 48;
    if ( v13 < v15 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v10 + 6);
      if ( (unsigned int)Feature_3848954168__private_IsEnabledDeviceUsage() && v16 > 0x10 )
        return (unsigned int)-1073741811;
      v14 = 28LL;
    }
    else
    {
      v16 = *(_DWORD *)(v10 + 8);
      if ( (unsigned int)Feature_3848954168__private_IsEnabledDeviceUsage() && v16 - 1 > 0xFFFFFFCE )
        return (unsigned int)-1073741811;
      v15 = v16 + 48;
    }
    v17 = (unsigned __int8 *)(v14 + v10);
    v8 = v42;
  }
  else
  {
    v15 = 56;
    if ( v13 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v10 + 6);
      v17 = (unsigned __int8 *)(v10 + 36);
      if ( (unsigned int)Feature_3848954168__private_IsEnabledDeviceUsage() && v16 > 0x10 )
        return (unsigned int)-1073741811;
    }
    else
    {
      v16 = *(_DWORD *)(v10 + 8);
      v17 = (unsigned __int8 *)(v10 + 56);
      if ( (unsigned int)Feature_3848954168__private_IsEnabledDeviceUsage() && v16 - 1 > 0xFFFFFFC6 )
        return (unsigned int)-1073741811;
      v15 = v16 + 56;
    }
  }
  v18 = v40;
  if ( *(_DWORD *)(v40 + 16) < v15 )
    return (unsigned int)-1073741811;
  v19 = *v17;
  if ( v19 > 0x53 )
  {
    v23 = v19 - 127;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
        return (unsigned int)-1073741808;
      v25 = v24 - 3;
      if ( !v25 )
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (v17[1] & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        goto LABEL_58;
      }
      v26 = v25 - 7;
      if ( !v26 || (v27 = v26 - 4) == 0 || (v28 = v27 - 5) == 0 )
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v36) = v17[2];
        BYTE6(v36) = v17[3];
        BYTE5(v36) = v17[4];
        BYTE4(v36) = v17[5];
        BYTE3(v36) = v17[6];
        BYTE2(v36) = v17[7];
        BYTE1(v36) = v17[8];
        LOBYTE(v36) = v17[9];
        BYTE3(v38) = v17[10];
        BYTE2(v38) = v17[11];
        BYTE1(v38) = v17[12];
        v31 = v17[13];
        goto LABEL_50;
      }
      v29 = v28 - 12;
      if ( v29 )
      {
        v30 = v29 - 11;
        if ( v30 && v30 != 4 )
          goto LABEL_66;
        if ( v16 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v36) = v17[2];
        BYTE2(v36) = v17[3];
        BYTE1(v36) = v17[4];
        LOBYTE(v36) = v17[5];
        BYTE3(v38) = v17[6];
        BYTE2(v38) = v17[7];
        BYTE1(v38) = v17[8];
        v31 = v17[9];
LABEL_50:
        v7 = v36;
        LOBYTE(v38) = v31;
        v6 = v38;
LABEL_32:
        *v8 = 1;
        v20 = 0;
        goto LABEL_68;
      }
      if ( v16 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (v17[1] & 0x1F) != 0x11 )
        goto LABEL_66;
      HIBYTE(v37) = v17[2];
      BYTE6(v37) = v17[3];
      BYTE5(v37) = v17[4];
      BYTE4(v37) = v17[5];
      BYTE3(v37) = v17[6];
      BYTE2(v37) = v17[7];
      BYTE1(v37) = v17[8];
      LOBYTE(v37) = v17[9];
      v6 = v17[13] | ((unsigned __int64)v17[12] << 8);
      v35 = 1;
    }
    else
    {
      if ( v16 < 0x20 )
        return (unsigned int)-1073741811;
      v32 = v17[9];
      if ( (unsigned __int8)v32 > 0xEu )
        goto LABEL_66;
      v33 = 30928;
      if ( !_bittest(&v33, v32) )
        goto LABEL_66;
      HIBYTE(v37) = v17[12];
      BYTE6(v37) = v17[13];
      BYTE5(v37) = v17[14];
      BYTE4(v37) = v17[15];
      BYTE3(v37) = v17[16];
      BYTE2(v37) = v17[17];
      BYTE1(v37) = v17[18];
      LOBYTE(v37) = v17[19];
      BYTE3(v38) = v17[28];
      BYTE2(v38) = v17[29];
      BYTE1(v38) = v17[30];
      LOBYTE(v38) = v17[31];
      v6 = v38;
    }
    v7 = v37;
    *v8 = 1;
    goto LABEL_66;
  }
  if ( v19 == 83 )
    goto LABEL_37;
  if ( v19 <= 0x3F )
  {
    if ( v19 == 63 )
    {
      v35 = 1;
      goto LABEL_37;
    }
    if ( v19 != 10 )
    {
      if ( v19 == 24 )
        return (unsigned int)-1073741808;
      if ( ((v19 - 42) & 0xFFFFFFFB) != 0 )
      {
        if ( v19 == 58 )
          return (unsigned int)-1073741808;
        goto LABEL_66;
      }
LABEL_37:
      if ( v16 < 0xA )
        return (unsigned int)-1073741811;
      v7 = v17[5] | (unsigned __int64)((v17[4] | ((v17[3] | (v17[2] << 8)) << 8)) << 8);
      v6 = v17[8] | ((unsigned __int64)v17[7] << 8);
      *v8 = 1;
      goto LABEL_67;
    }
    if ( v16 < 6 )
      return (unsigned int)-1073741811;
    v6 = v17[4];
    v7 = v17[3] | ((v17[2] | ((unsigned __int64)(v17[1] & 0x1F) << 8)) << 8);
    goto LABEL_32;
  }
  v21 = v19 - 65;
  if ( !v21 )
    goto LABEL_37;
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 - 14 <= 1 )
      goto LABEL_37;
LABEL_66:
    if ( !*v8 )
      return (unsigned int)DriveGeometry;
LABEL_67:
    v20 = v35;
    goto LABEL_68;
  }
LABEL_58:
  if ( v16 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v40 + 40), 0x7405Cu, 0LL, 0, &v39, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v6 = v39;
  v20 = 1;
  v18 = v40;
  *v8 = 1;
LABEL_68:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v18 + 40), &v44);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v7, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v20 )
        *v41 = v6;
      else
        return (unsigned int)RtlULongLongMult(v6, HIDWORD(ullMultiplier), v41);
    }
  }
  return (unsigned int)DriveGeometry;
}
