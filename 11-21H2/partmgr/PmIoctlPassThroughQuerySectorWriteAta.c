/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0025A54
 * Callers:
 *     ?PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010180 (-PmSplitAndRedirectDeviceIoControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1C001E010 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000E47C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C002067C (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0021964 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  __int64 v4; // r13
  ULONGLONG v5; // rbx
  ULONGLONG v9; // rsi
  int DriveGeometry; // edi
  char v11; // r12
  BOOLEAN v12; // al
  unsigned int v13; // ecx
  unsigned __int8 *v14; // rax
  _BYTE *v15; // rdx
  unsigned __int8 *v16; // r8
  unsigned __int8 *v17; // r9
  unsigned __int8 *v18; // r10
  unsigned __int8 *v19; // r11
  unsigned __int8 *v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  char v25; // al
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-88h]
  ULONGLONG v28; // [rsp+48h] [rbp-80h] BYREF
  ULONGLONG *pullResult; // [rsp+50h] [rbp-78h]
  __int128 v30; // [rsp+58h] [rbp-70h] BYREF
  ULONGLONG ullMultiplier; // [rsp+68h] [rbp-60h]

  v4 = *((_QWORD *)a1 + 23);
  ullMultiplier = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  *a2 = 0;
  pullResult = a3;
  v9 = 0LL;
  DriveGeometry = 0;
  v11 = 0;
  v12 = IoIs32bitProcess(a1);
  v13 = *(_DWORD *)(v4 + 16);
  if ( v12 )
  {
    if ( v13 < 0x28 )
      return (unsigned int)-1073741811;
    v14 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v15 = v14 + 32;
    v16 = v14 + 28;
    v17 = v14 + 27;
    v18 = v14 + 26;
    v19 = v14 + 25;
  }
  else
  {
    if ( v13 < 0x30 )
      return (unsigned int)-1073741811;
    v20 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v15 = v20 + 40;
    v16 = v20 + 36;
    v17 = v20 + 35;
    v18 = v20 + 34;
    v19 = v20 + 33;
  }
  v21 = (unsigned __int8)v15[6];
  if ( v21 > 0x3E )
  {
    v22 = v21 - 197;
    if ( v22 )
    {
      v23 = v22 - 5;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( v24 )
        {
          if ( v24 != 2 )
            goto LABEL_29;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_25;
  }
  if ( v21 >= 0x3D )
    goto LABEL_23;
  if ( v21 == 6 )
  {
    if ( (v15[5] & 0x40) == 0 )
      return (unsigned int)-1073741808;
    if ( *v15 != 1 )
      goto LABEL_29;
    DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v28, 8u, 0);
    if ( DriveGeometry < 0 )
      return (unsigned int)DriveGeometry;
    v9 = v28;
    v11 = 1;
LABEL_28:
    *a2 = 1;
    goto LABEL_29;
  }
  if ( v21 == 48 )
  {
LABEL_25:
    v25 = v15[5];
    if ( (v25 & 0x40) == 0 )
      return (unsigned int)-1073741808;
    v9 = (unsigned __int8)v15[1];
    v5 = (unsigned __int8)v15[2] | (((unsigned __int8)v15[3] | (((unsigned __int8)v15[4] | ((unsigned __int64)(v25 & 0xF) << 8)) << 8)) << 8);
    goto LABEL_28;
  }
  if ( v21 <= 0x33 || v21 > 0x36 && v21 != 57 )
  {
LABEL_29:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_30;
  }
LABEL_23:
  if ( (v15[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(ullMultiplicand) = *v17 | (*v16 << 8);
  LODWORD(ullMultiplicand) = (unsigned __int8)v15[2] | (((unsigned __int8)v15[3] | (((unsigned __int8)v15[4] | (*v18 << 8)) << 8)) << 8);
  v9 = ((unsigned __int64)*v19 << 8) | (unsigned __int8)v15[1];
  v5 = ullMultiplicand;
  *a2 = 1;
LABEL_30:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v4 + 40), &v30);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v5, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v11 )
        *a4 = v9;
      else
        return (unsigned int)RtlULongLongMult(v9, HIDWORD(ullMultiplier), a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
