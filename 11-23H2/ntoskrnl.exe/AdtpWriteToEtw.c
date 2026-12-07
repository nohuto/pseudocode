/*
 * XREFs of AdtpWriteToEtw
 * Callers:
 *     SepRmCallLsa
 * Callees:
 *     __security_check_cookie
 *     AdtpCleanupParameterAllocations
 *     AdtpGetCategoryAndSubCategoryId
 *     AdtpNormalizeAuditInfoHelper
 *     AdtpPackageParameters
 *     EtwWriteKMSecurityEvent
 *     Feature_Servicing_Opnum_Filter__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall AdtpWriteToEtw(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int16 v6; // r15
  __int64 v7; // rdx
  int v8; // ecx
  __int16 v9; // di
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  bool v15; // zf
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  char v19; // cl
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  bool v23; // zf
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned __int64 v39; // rax
  unsigned __int16 v40; // cx
  char *v41; // rax
  unsigned __int16 v43[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v47[320]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v48; // [rsp+1A0h] [rbp+A0h] BYREF
  char v49; // [rsp+1A8h] [rbp+A8h] BYREF
  _OWORD v50[3]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v51[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = 0;
  v43[0] = 0;
  v46 = 0LL;
  memset(v51, 0, sizeof(v51));
  memset(v47, 0, sizeof(v47));
  *a2 = 0;
  memset(v50, 0, sizeof(v50));
  AdtpNormalizeAuditInfoHelper(a1, 0LL);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v5 = -1073741811;
LABEL_71:
    v40 = v43[0];
    goto LABEL_72;
  }
  v6 = *(_WORD *)(a1 + 18);
  v5 = AdtpPackageParameters(a1, 0LL, 2, (__int64)v51, (__int64)v47, (__int64)&v48, v43, (__int64)v50);
  if ( v5 < 0 )
  {
    goto LABEL_71;
  }
  if ( *(_WORD *)(a1 + 16)
    && (v8 = *(unsigned __int16 *)(a1 + 16), v44 = 0, v45 = 0, (int)AdtpGetCategoryAndSubCategoryId(v8, &v44, &v45) >= 0) )
  {
    v9 = v45 + (((_WORD)v44 + 48) << 8);
  }
  else
  {
    v9 = -256;
  }
  v10 = *(_DWORD *)(a1 + 4);
  if ( v10 <= 0x13C2 )
  {
    if ( v10 == 5058 )
    {
      goto LABEL_22;
    }
    if ( v10 <= 0x125D )
    {
      if ( v10 == 4701 )
      {
        goto LABEL_22;
      }
      if ( v10 <= 0x1237 )
      {
        if ( v10 == 4663 )
        {
          goto LABEL_22;
        }
        v11 = v10 - 4616;
        if ( !v11 )
        {
          goto LABEL_22;
        }
        v12 = v11 - 8;
        if ( v12 )
        {
          v13 = v12 - 30;
          if ( !v13 )
          {
            goto LABEL_22;
          }
          v14 = v13 - 2;
          if ( !v14 )
          {
            goto LABEL_22;
          }
          v15 = v14 == 5;
          goto LABEL_59;
        }
LABEL_45:
        v19 = 3;
        goto LABEL_62;
      }
      v16 = v10 - 4688;
      if ( v16 )
      {
        v17 = v16 - 9;
        if ( !v17 )
        {
          goto LABEL_22;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          goto LABEL_22;
        }
        goto LABEL_56;
      }
      goto LABEL_61;
    }
    if ( v10 <= 0x1342 )
    {
      if ( v10 == 4930 )
      {
        goto LABEL_22;
      }
      v20 = v10 - 4702;
      if ( !v20 )
      {
        goto LABEL_22;
      }
      v21 = v20 - 17;
      if ( !v21 )
      {
        goto LABEL_22;
      }
      v22 = v21 - 97;
      if ( !v22 )
      {
        goto LABEL_22;
      }
      v24 = v22 - 112;
      v23 = v24 == 0;
      goto LABEL_57;
    }
    v25 = v10 - 4931;
    if ( !v25 )
    {
      goto LABEL_22;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      goto LABEL_22;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      goto LABEL_22;
    }
    v15 = v27 == 4;
LABEL_59:
    if ( !v15 )
    {
      v19 = 0;
      goto LABEL_62;
    }
LABEL_22:
    v19 = 1;
    goto LABEL_62;
  }
  if ( v10 <= 0x1425 )
  {
    if ( v10 == 5157 )
    {
      goto LABEL_45;
    }
    if ( v10 <= 0x141E )
    {
      if ( v10 == 5150 )
      {
        goto LABEL_22;
      }
      v28 = v10 - 5059;
      if ( !v28 )
      {
        goto LABEL_22;
      }
      v29 = v28 - 66;
      if ( !v29 )
      {
        goto LABEL_22;
      }
      v30 = v29 - 15;
      if ( !v30 )
      {
        goto LABEL_22;
      }
      v24 = v30 - 6;
      v23 = v24 == 0;
      goto LABEL_57;
    }
    v31 = v10 - 5151;
    if ( !v31 )
    {
      goto LABEL_22;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      goto LABEL_22;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      goto LABEL_22;
    }
    v15 = v33 == 3;
    goto LABEL_59;
  }
  if ( v10 <= 0x1650 )
  {
    if ( v10 == 5712 )
    {
      v19 = (unsigned int)Feature_Servicing_Opnum_Filter__private_IsEnabledDeviceUsage() != 0;
      goto LABEL_62;
    }
    v34 = v10 - 5376;
    if ( !v34 )
    {
      goto LABEL_22;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      goto LABEL_22;
    }
    v36 = v35 - 74;
    if ( !v36 )
    {
      goto LABEL_22;
    }
    v37 = v36 - 1;
    if ( !v37 )
    {
      goto LABEL_22;
    }
    v15 = v37 == 180;
    goto LABEL_59;
  }
  v38 = v10 - 6272;
  if ( v38 )
  {
    v18 = v38 - 1;
    if ( v18 )
    {
LABEL_56:
      v24 = v18 - 1;
      v23 = v24 == 0;
LABEL_57:
      if ( v23 )
      {
        goto LABEL_22;
      }
      v15 = v24 == 1;
      goto LABEL_59;
    }
  }
LABEL_61:
  v19 = 2;
LABEL_62:
  LOWORD(v46) = *(_WORD *)(a1 + 4);
  v39 = 0x8020000000000000uLL;
  BYTE2(v46) = v19;
  if ( v6 != 8 )
  {
    v39 = 0x8010000000000000uLL;
  }
  *(_WORD *)((char *)&v46 + 3) = 10;
  v40 = v43[0];
  WORD3(v46) = v9;
  BYTE5(v46) = 0;
  *((_QWORD *)&v46 + 1) = v39;
  if ( !v43[0] )
  {
    goto LABEL_69;
  }
  v41 = &v49;
  v7 = v43[0];
  do
  {
    v4 += *(_DWORD *)v41;
    v41 += 16;
    --v7;
  }
  while ( v7 );
  if ( v4 <= 0xDC00 )
  {
LABEL_69:
    v5 = EtwWriteKMSecurityEvent((__int64)&v46, v7, v43[0], (unsigned __int64)&v48 & -(__int64)(v43[0] != 0));
    if ( v5 == -1073741058 )
    {
      *a2 = 1;
    }
    goto LABEL_71;
  }
  *a2 = 1;
  v5 = -2147483643;
LABEL_72:
  AdtpCleanupParameterAllocations(v50, &v48, v40);
  return (unsigned int)v5;
}
