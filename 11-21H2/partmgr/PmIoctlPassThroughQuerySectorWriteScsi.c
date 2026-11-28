/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0025CC0
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010180 (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001E010 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000E47C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C002067C (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0021964 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  ULONGLONG v5; // rdi
  char v8; // r12
  __int64 v9; // rsi
  int DriveGeometry; // ebx
  BOOLEAN v11; // al
  __int64 v12; // r10
  unsigned int v13; // r9d
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rcx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned __int8 v28; // al
  unsigned int v29; // eax
  int v30; // ecx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-31h]
  ULONGLONG v33; // [rsp+48h] [rbp-29h]
  ULONGLONG v34; // [rsp+50h] [rbp-21h] BYREF
  __int64 v35; // [rsp+58h] [rbp-19h]
  ULONGLONG *pullResult; // [rsp+60h] [rbp-11h]
  __int128 v37; // [rsp+68h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+78h] [rbp+7h]

  ullMultiplier = 0LL;
  v5 = 0LL;
  v35 = *((_QWORD *)a1 + 23);
  pullResult = a4;
  ullMultiplicand = 0LL;
  *a3 = 0;
  v8 = 0;
  v9 = *((_QWORD *)a1 + 3);
  DriveGeometry = 0;
  v37 = 0LL;
  HIDWORD(v33) = 0;
  v34 = 0LL;
  v11 = IoIs32bitProcess(a1);
  v12 = v35;
  v13 = *(_DWORD *)(v35 + 16);
  if ( v11 )
  {
    v14 = 48LL;
    v15 = a2 != 0 ? 44 : 48;
    if ( v13 < v15 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v9 + 6);
      v14 = 28LL;
    }
    else
    {
      v16 = *(_DWORD *)(v9 + 8);
      v15 = v16 + 48;
    }
  }
  else
  {
    v14 = 56LL;
    if ( v13 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v9 + 6);
      v17 = (unsigned __int8 *)(v9 + 36);
      goto LABEL_12;
    }
    v16 = *(_DWORD *)(v9 + 8);
    v15 = v16 + 56;
  }
  v17 = (unsigned __int8 *)(v14 + v9);
  if ( v13 < v15 )
    return (unsigned int)-1073741811;
LABEL_12:
  v18 = *v17;
  if ( v18 > 0x53 )
  {
    v20 = v18 - 127;
    if ( !v20 )
    {
      if ( v16 < 0x20 )
        return (unsigned int)-1073741811;
      v29 = v17[9];
      if ( (unsigned __int8)v29 <= 0xEu )
      {
        v30 = 30928;
        if ( _bittest(&v30, v29) )
        {
          HIBYTE(ullMultiplicand) = v17[12];
          BYTE6(ullMultiplicand) = v17[13];
          BYTE5(ullMultiplicand) = v17[14];
          BYTE4(ullMultiplicand) = v17[15];
          BYTE3(ullMultiplicand) = v17[16];
          BYTE2(ullMultiplicand) = v17[17];
          BYTE1(ullMultiplicand) = v17[18];
          LOBYTE(ullMultiplicand) = v17[19];
          BYTE3(v33) = v17[28];
          BYTE2(v33) = v17[29];
          BYTE1(v33) = v17[30];
          LOBYTE(v33) = v17[31];
          v5 = v33;
          *a3 = 1;
        }
      }
      goto LABEL_60;
    }
    v21 = v20 - 1;
    if ( !v21 )
      return (unsigned int)-1073741808;
    v22 = v21 - 3;
    if ( v22 )
    {
      v23 = v22 - 7;
      if ( v23 && (v24 = v23 - 4) != 0 && (v25 = v24 - 5) != 0 )
      {
        v26 = v25 - 12;
        if ( !v26 )
        {
          if ( v16 < 0x10 )
            return (unsigned int)-1073741811;
          if ( (v17[1] & 0x1F) == 0x11 )
          {
            v8 = 1;
            HIBYTE(ullMultiplicand) = v17[2];
            BYTE6(ullMultiplicand) = v17[3];
            BYTE5(ullMultiplicand) = v17[4];
            BYTE4(ullMultiplicand) = v17[5];
            BYTE3(ullMultiplicand) = v17[6];
            BYTE2(ullMultiplicand) = v17[7];
            BYTE1(ullMultiplicand) = v17[8];
            LOBYTE(ullMultiplicand) = v17[9];
            v5 = v17[13] | ((unsigned __int64)v17[12] << 8);
            *a3 = 1;
          }
          goto LABEL_60;
        }
        v27 = v26 - 11;
        if ( v27 && v27 != 4 )
        {
LABEL_60:
          if ( !*a3 )
            return (unsigned int)DriveGeometry;
          goto LABEL_61;
        }
        if ( v16 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(ullMultiplicand) = v17[2];
        BYTE2(ullMultiplicand) = v17[3];
        BYTE1(ullMultiplicand) = v17[4];
        LOBYTE(ullMultiplicand) = v17[5];
        BYTE3(v33) = v17[6];
        BYTE2(v33) = v17[7];
        BYTE1(v33) = v17[8];
        v28 = v17[9];
      }
      else
      {
        if ( v16 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(ullMultiplicand) = v17[2];
        BYTE6(ullMultiplicand) = v17[3];
        BYTE5(ullMultiplicand) = v17[4];
        BYTE4(ullMultiplicand) = v17[5];
        BYTE3(ullMultiplicand) = v17[6];
        BYTE2(ullMultiplicand) = v17[7];
        BYTE1(ullMultiplicand) = v17[8];
        LOBYTE(ullMultiplicand) = v17[9];
        BYTE3(v33) = v17[10];
        BYTE2(v33) = v17[11];
        BYTE1(v33) = v17[12];
        v28 = v17[13];
      }
      LOBYTE(v33) = v28;
      v5 = v33;
      *a3 = 1;
      goto LABEL_61;
    }
    if ( v16 < 0x10 )
      return (unsigned int)-1073741811;
    if ( (v17[1] & 0x1F) != 0x11 )
      return (unsigned int)DriveGeometry;
  }
  else
  {
    if ( v18 == 83 )
      goto LABEL_31;
    if ( v18 <= 0x3A )
    {
      if ( v18 != 58 )
      {
        if ( v18 == 10 )
        {
          if ( v16 < 6 )
            return (unsigned int)-1073741811;
          v5 = v17[4];
          v19 = v17[3] | ((v17[2] | ((unsigned __int64)(v17[1] & 0x1F) << 8)) << 8);
          goto LABEL_23;
        }
        if ( v18 != 24 )
        {
          if ( v18 != 42 && v18 != 46 )
            goto LABEL_60;
          goto LABEL_31;
        }
      }
      return (unsigned int)-1073741808;
    }
    if ( v18 == 63 )
    {
      v8 = 1;
      goto LABEL_31;
    }
    if ( v18 == 65 )
    {
LABEL_31:
      if ( v16 < 0xA )
        return (unsigned int)-1073741811;
      v19 = v17[5] | (unsigned __int64)((v17[4] | ((v17[3] | (v17[2] << 8)) << 8)) << 8);
      v5 = v17[8] | ((unsigned __int64)v17[7] << 8);
LABEL_23:
      ullMultiplicand = v19;
      *a3 = 1;
      goto LABEL_61;
    }
    if ( v18 != 66 )
    {
      if ( v18 <= 0x4F || v18 > 0x51 )
        goto LABEL_60;
      goto LABEL_31;
    }
  }
  if ( v16 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v35 + 40), 0x7405Cu, 0LL, 0, &v34, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v5 = v34;
  v8 = 1;
  v12 = v35;
  *a3 = 1;
LABEL_61:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v12 + 40), &v37);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(ullMultiplicand, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v8 )
        *a5 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, HIDWORD(ullMultiplier), a5);
    }
  }
  return (unsigned int)DriveGeometry;
}
