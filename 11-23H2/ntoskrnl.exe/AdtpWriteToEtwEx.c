/*
 * XREFs of AdtpWriteToEtwEx
 * Callers:
 *     SeAuditPlugAndPlay
 * Callees:
 *     __security_check_cookie
 *     AdtpCleanupParameterAllocations
 *     AdtpGetCategoryAndSubCategoryId
 *     AdtpNormalizeAuditInfoHelper
 *     AdtpPackageParameters
 *     EtwWriteKMSecurityEvent
 *     memset
 */

__int64 __fastcall AdtpWriteToEtwEx(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int16 v6; // r15
  int v7; // ecx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // cx
  char *v11; // rax
  unsigned __int16 v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[320]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v18; // [rsp+1A0h] [rbp+A0h] BYREF
  char v19; // [rsp+1A8h] [rbp+A8h] BYREF
  _OWORD v20[3]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v21[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = 0;
  v13[0] = 0;
  v16 = 0LL;
  memset(v21, 0, sizeof(v21));
  memset(v17, 0, sizeof(v17));
  *a2 = 0;
  memset(v20, 0, sizeof(v20));
  AdtpNormalizeAuditInfoHelper(0LL, a1);
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v5 = -1073741811;
LABEL_17:
    v10 = v13[0];
    goto LABEL_18;
  }
  v6 = *(_WORD *)(a1 + 22);
  v5 = AdtpPackageParameters(0LL, a1, 2, (__int64)v21, (__int64)v17, (__int64)&v18, v13, (__int64)v20);
  if ( v5 < 0 )
  {
    goto LABEL_17;
  }
  if ( *(_WORD *)(a1 + 20)
    && (v7 = *(unsigned __int16 *)(a1 + 20), v14 = 0, v15 = 0, (int)AdtpGetCategoryAndSubCategoryId(v7, &v14, &v15) >= 0) )
  {
    v8 = (unsigned __int16)(v14 + 48) << 8;
    LOWORD(v8) = v15 + (((_WORD)v14 + 48) << 8);
  }
  else
  {
    v8 = 65280LL;
  }
  LOWORD(v16) = *(_WORD *)(a1 + 4);
  BYTE2(v16) = *(_BYTE *)(a1 + 8);
  v9 = 0x8020000000000000uLL;
  if ( v6 != 8 )
  {
    v9 = 0x8010000000000000uLL;
  }
  *(_WORD *)((char *)&v16 + 3) = 10;
  v10 = v13[0];
  WORD3(v16) = v8;
  BYTE5(v16) = 0;
  *((_QWORD *)&v16 + 1) = v9;
  if ( !v13[0] )
  {
    goto LABEL_15;
  }
  v11 = &v19;
  v8 = v13[0];
  do
  {
    v4 += *(_DWORD *)v11;
    v11 += 16;
    --v8;
  }
  while ( v8 );
  if ( v4 <= 0xDC00 )
  {
LABEL_15:
    v5 = EtwWriteKMSecurityEvent((__int64)&v16, v8, v13[0], (unsigned __int64)&v18 & -(__int64)(v13[0] != 0));
    if ( v5 == -1073741058 )
    {
      *a2 = 1;
    }
    goto LABEL_17;
  }
  *a2 = 1;
  v5 = -2147483643;
LABEL_18:
  AdtpCleanupParameterAllocations(v20, &v18, v10);
  return (unsigned int)v5;
}
