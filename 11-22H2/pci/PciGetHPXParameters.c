/*
 * XREFs of PciGetHPXParameters @ 0x1C000B254
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x1C000B228 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  __int64 v5; // rcx
  const CHAR *v6; // rdx
  const CHAR *v7; // r9
  const CHAR *v8; // r8
  const CHAR *v9; // rdx
  const CHAR *v10; // r8
  const CHAR *v11; // r9
  int v12; // r8d
  int v13; // r9d
  ULONG v15; // edi
  _DWORD *Pool2; // rax
  unsigned int v17; // eax
  _WORD *v18; // r14
  unsigned int v19; // r15d
  _WORD *v20; // rdx
  unsigned __int64 v21; // r9
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  char v28; // al
  __int64 v29; // rax
  _QWORD InputBuffer[3]; // [rsp+38h] [rbp-99h] BYREF
  int v31; // [rsp+50h] [rbp-81h]
  _QWORD v32[10]; // [rsp+58h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v34[16]; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v35[16]; // [rsp+D8h] [rbp+7h] BYREF
  _BYTE v36[16]; // [rsp+E8h] [rbp+17h] BYREF

  v31 = 0;
  InputBuffer[0] = 0x5850485F42696541LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  *(_OWORD *)&InputBuffer[1] = 0LL;
  v3 = 0LL;
  v4 = PciSendIoctl(v2, 0x32C004u, InputBuffer, 8u, &InputBuffer[1], 0x14u);
  if ( v4 == -2147483643 )
  {
    v15 = HIDWORD(InputBuffer[1]);
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, HIDWORD(InputBuffer[1]), 1114202960LL);
    v3 = Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741670;
      goto LABEL_4;
    }
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 280), 0x32C004u, InputBuffer, 8u, Pool2, v15);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 )
    {
      v17 = v3[2];
      if ( v17 <= 3 )
      {
        v18 = v3 + 3;
        v19 = 0;
        if ( !v17 )
          goto LABEL_4;
        while ( *v18 == 3 )
        {
          memset(v32, 0, 0x48uLL);
          v20 = v18 + 2;
          v21 = (unsigned __int64)v18 + (unsigned __int16)v18[1] + 4;
          v22 = 0;
          while ( (unsigned __int64)v20 < v21 && v22 < 0x12 )
          {
            if ( *v20 )
              goto LABEL_46;
            v23 = v22++;
            *((_DWORD *)v32 + v23) = *((_DWORD *)v20 + 1);
            v24 = (unsigned __int16)v20[1];
            if ( (unsigned __int16)v24 < 4u )
              v24 = 4LL;
            v20 = (_WORD *)((char *)v20 + v24 + 4);
          }
          if ( HIDWORD(v32[0]) == 1 )
          {
            if ( LODWORD(v32[0]) )
            {
              if ( LODWORD(v32[0]) == 1 )
              {
                if ( v22 == 5 )
                  *(_BYTE *)(a1 + 752) |= 2u;
              }
              else if ( LODWORD(v32[0]) == 2 && v22 == 18 )
              {
                v25 = *(_OWORD *)&v32[3];
                *(_OWORD *)(a1 + 760) = *(_OWORD *)&v32[1];
                v26 = *(_OWORD *)&v32[5];
                *(_OWORD *)(a1 + 776) = v25;
                v27 = *(_OWORD *)&v32[7];
                *(_OWORD *)(a1 + 792) = v26;
                *(_OWORD *)(a1 + 808) = v27;
                *(_BYTE *)(a1 + 752) |= 4u;
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
              }
            }
            else if ( v22 == 6 )
            {
              v28 = v32[1];
              *(_BYTE *)(a1 + 752) |= 1u;
              *(_BYTE *)(a1 + 753) = v28;
              *(_BYTE *)(a1 + 754) = BYTE4(v32[1]);
              *(_BYTE *)(a1 + 755) = v32[2];
              *(_BYTE *)(a1 + 756) = BYTE4(v32[2]);
            }
          }
          v29 = (unsigned __int16)v18[1];
          if ( (unsigned __int16)v29 < 4u )
            v29 = 4LL;
          ++v19;
          v18 = (_WORD *)((char *)v18 + v29 + 4);
          if ( v19 >= v3[2] )
            goto LABEL_4;
        }
      }
    }
LABEL_46:
    v4 = -1072431096;
    goto LABEL_4;
  }
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 && (*(_BYTE *)(v5 + 728) & 2) != 0 )
  {
    *(_OWORD *)(a1 + 752) = *(_OWORD *)(v5 + 752);
    *(_OWORD *)(a1 + 768) = *(_OWORD *)(v5 + 768);
    *(_OWORD *)(a1 + 784) = *(_OWORD *)(v5 + 784);
    *(_OWORD *)(a1 + 800) = *(_OWORD *)(v5 + 800);
    *(_QWORD *)(a1 + 816) = *(_QWORD *)(v5 + 816);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
  }
LABEL_4:
  if ( (unsigned int)dword_1C003E0D8 > 5 && (unsigned __int8)tlgKeywordOn() )
  {
    v6 = "Yes";
    if ( (*(_BYTE *)(a1 + 752) & 1) == 0 )
      v6 = "No";
    tlgCreate1Sz_char((__int64)v34, v6);
    v9 = v8;
    if ( (*(_BYTE *)(a1 + 752) & 2) == 0 )
      v9 = v7;
    tlgCreate1Sz_char((__int64)v35, v9);
    if ( (*(_BYTE *)(a1 + 752) & 4) == 0 )
      v10 = v11;
    tlgCreate1Sz_char((__int64)v36, v10);
    tlgWriteTransfer_EtwWriteTransfer((int)&v33, (int)&dword_1C0034869, v12, v13, 5u, &v33);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
