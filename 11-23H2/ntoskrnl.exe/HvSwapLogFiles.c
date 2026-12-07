/*
 * XREFs of HvSwapLogFiles
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvGetEffectiveLogSizeCapForHive
 *     HvpLogTypeToLogArrayIndex
 */

__int64 __fastcall HvSwapLogFiles(__int64 a1)
{
  unsigned int v2; // eax
  char v3; // r10
  int v4; // r11d
  int *v5; // rsi
  int v6; // edx
  int v7; // eax
  __int64 result; // rax
  bool v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  char v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  bool *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  int *v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+9Ch] [rbp-64h]
  int *v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+ACh] [rbp-54h]
  int *v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+BCh] [rbp-44h]
  int *v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+CCh] [rbp-34h]
  int *v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  int *v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  __int64 *v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]

  HvGetEffectiveLogSizeCapForHive((unsigned int *)a1);
  LOBYTE(v2) = HvpLogTypeToLogArrayIndex(*(_DWORD *)(a1 + 168));
  v5 = (int *)(a1 + 180);
  v6 = *(_DWORD *)(a1 + 172) - *(_DWORD *)(a1 + 176);
  if ( (unsigned int)dword_140C04390 > 5 )
  {
    v14 = *(_DWORD *)(a1 + 8LL * v2 + 1808);
    v18 = &v9;
    v10 = *(_DWORD *)(a1 + 280);
    v21 = &v10;
    v9 = v3 == 0;
    v7 = *(_DWORD *)(a1 + 188);
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v11 = v7;
    v24 = &v11;
    v27 = &v12;
    v13 = *v5;
    v30 = &v13;
    v33 = &v14;
    v36 = &v15;
    v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 200);
    v39 = &v16;
    v15 = v6;
    v19 = 1;
    v22 = 4;
    v25 = 4;
    v12 = v4;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v37 = 4;
    v40 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &byte_140037E77, 0LL, 0LL, 10, v17);
  }
  *(_DWORD *)(a1 + 168) = 5 - (*(_DWORD *)(a1 + 168) != 4);
  result = *(unsigned int *)(a1 + 172);
  *v5 = 0;
  *(_DWORD *)(a1 + 176) = result;
  *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return result;
}
