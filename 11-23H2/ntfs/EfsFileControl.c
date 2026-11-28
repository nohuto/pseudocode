/*
 * XREFs of EfsFileControl @ 0x1C02A3BE0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     EfspDevCryptoSetup @ 0x1C006C9A4 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C006D554 (EfspCanOffloadCrypto.c)
 *     EfpsPerformAccessCheck @ 0x1C02A3978 (EfpsPerformAccessCheck.c)
 *     EfspHasTCBPrivilege @ 0x1C02A6384 (EfspHasTCBPrivilege.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C02A64A4 (EfspOnlineEncryptionAccessCheck.c)
 *     EfspReleaseFsCtlData @ 0x1C02A64E4 (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C02A6540 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C02A8814 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C02A926C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C02AA060 (EfsSetEncrypt.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB56C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        PDEVICE_OBJECT a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        PDEVICE_OBJECT DeviceObject,
        int a14,
        int a15,
        char a16,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        _WORD *a18,
        char a19,
        char a20,
        __int64 a21,
        bool *a22,
        _BYTE *a23,
        __int64 a24,
        _BYTE *a25,
        _QWORD *a26)
{
  PDEVICE_OBJECT v27; // rsi
  bool *v28; // r14
  __int64 v29; // r9
  __int64 v30; // r8
  int EfsData; // edi
  int v32; // r8d
  unsigned int v33; // r15d
  __int64 v34; // r9
  unsigned int v35; // r13d
  bool v36; // si
  __int64 v37; // rcx
  char v38; // di
  int v39; // esi
  void *v40; // r15
  char v42; // [rsp+60h] [rbp-98h] BYREF
  bool v43[3]; // [rsp+61h] [rbp-97h] BYREF
  int v44; // [rsp+64h] [rbp-94h]
  int v45; // [rsp+68h] [rbp-90h] BYREF
  _DWORD Size[3]; // [rsp+6Ch] [rbp-8Ch] BYREF
  __int128 v47; // [rsp+78h] [rbp-80h] BYREF
  __int128 v48; // [rsp+88h] [rbp-70h]
  __int128 v49; // [rsp+98h] [rbp-60h]
  BOOL v50; // [rsp+A8h] [rbp-50h]
  PDEVICE_OBJECT v51; // [rsp+B0h] [rbp-48h]
  char v52; // [rsp+100h] [rbp+8h]

  v27 = a1;
  memset(Size, 0, sizeof(Size));
  v45 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v51 = 0LL;
  v42 = 0;
  v50 = 0;
  v43[0] = 0;
  v52 = 0;
  if ( !a1 || !byte_1C00ACCC4 )
  {
    v28 = a22;
LABEL_107:
    v30 = 1330LL;
    goto LABEL_108;
  }
  v28 = a22;
  if ( !a22 || !a24 )
    goto LABEL_107;
  *a22 = 0;
  if ( a16 )
    *a23 = 0;
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
  {
    v29 = 3221225506LL;
    v30 = 1351LL;
LABEL_109:
    EfsData = v29;
    EfspTraceLogAssert(a1, 5LL, v30, v29);
    goto LABEL_110;
  }
  EfsData = EfspValidateAndParseFsctl(v27, a2, &v42, &v47);
  if ( EfsData >= 0 )
  {
    v33 = DWORD1(v47);
    if ( v42 )
    {
      v51 = v27;
      LOBYTE(a1) = *((_BYTE *)v27 + 6);
      *a22 = (char)a1;
    }
    v34 = DWORD2(v47);
    v35 = DWORD2(v47) & 0xF77FFFFF;
    if ( a8 == 590039 )
    {
      if ( (a7 & 1) != 0 )
      {
LABEL_15:
        EfsData = -1073741662;
        goto LABEL_110;
      }
      if ( v33 )
      {
        if ( v33 != 1 && v33 != 4 )
        {
          v30 = 1424LL;
          goto LABEL_108;
        }
      }
      else if ( (_DWORD)v47 != (DWORD2(v47) & 0x777FFFFF) )
      {
        v30 = 1417LL;
LABEL_108:
        v29 = 3221225488LL;
        goto LABEL_109;
      }
    }
    if ( !*a22
      && !v33
      && (SDWORD2(v47) & 0x80000000) == 0
      && (DWORD2(v47) & 0x800000) == 0
      && ((DWORD2(v47) & 0x8000000) != 0 && (v35 == 1 || v35 == 4) || v35 == 3) )
    {
      a1 = DeviceObject;
      if ( DeviceObject )
      {
        EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(*((_QWORD *)&v48 + 1) + 4LL), a21, v43);
        v36 = v43[0];
        if ( v43[0] )
          v36 = (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() != 1;
        v34 = DWORD2(v47);
      }
      else
      {
        v36 = v50;
      }
      *a22 = v36;
      if ( v36 )
      {
        EfsData = EfspDevCryptoSetup(DeviceObject, 0);
        if ( EfsData < 0 )
          goto LABEL_110;
        v52 = 1;
        v34 = DWORD2(v47);
      }
    }
    if ( v33 > 5 )
    {
      if ( v33 != 6 )
      {
        if ( v33 == 7 )
          goto LABEL_110;
        if ( v33 != 8 && v33 != 9 )
        {
          if ( v33 != 10 )
          {
            v29 = 3221225488LL;
            v30 = 1970LL;
            goto LABEL_109;
          }
LABEL_85:
          if ( a3 && *a4 >= 4u )
          {
            if ( (a5 & 2) != 0 )
            {
              LOBYTE(v32) = v33 == 10;
              EfsData = EfsReadEfsData(a9, a11, v32, (unsigned int)&Size[1], (__int64)Size, (__int64)&v45);
              EfspReleaseFsCtlData(&v47);
              switch ( v45 )
              {
                case 0x10000:
                  EfsData = 0;
                  v44 = 0;
                  v39 = Size[0];
                  if ( Size[0] <= *a4 )
                  {
                    v40 = *(void **)&Size[1];
                    memmove(a3, *(const void **)&Size[1], Size[0]);
                    *a4 = v39;
                    ExFreePoolWithTag(v40, 0);
                  }
                  else
                  {
                    *a3 = Size[0];
                    *a4 = 4;
                    ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
                    EfsData = -1073741789;
                    v44 = -1073741789;
                  }
                  break;
                case 0x200:
                  EfsData = -1073741167;
                  break;
                case 0x1000:
                  v29 = 3221225488LL;
                  v30 = 1769LL;
                  goto LABEL_109;
              }
            }
            else
            {
              EfsData = -1073741808;
            }
          }
          else
          {
            EfsData = -1073741811;
            v44 = -1073741811;
            EfspTraceLogAssert(a1, 5LL, 1679LL, 3221225485LL);
          }
          goto LABEL_110;
        }
      }
    }
    else if ( v33 != 5 )
    {
      if ( !v33 )
      {
        if ( (a6 & 3) != 0 || (unsigned int)(v47 - 3) <= 1 && v35 - 3 <= 1 && (a6 & 0x10) != 0 )
        {
          v38 = a16;
        }
        else
        {
          v38 = a16;
          if ( !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, 0, v32, v34, a16) )
          {
            v30 = 1624LL;
            goto LABEL_47;
          }
        }
        EfsData = EfsSetEncrypt((unsigned int)&v47, a5, a9, a11, v38, (__int64)a18, (__int64)a23, a24, (__int64)a26);
        goto LABEL_68;
      }
      if ( v33 == 1 )
      {
        if ( a19 || (v34 & 8) != 0 && (a5 & 2) == 0 || (v34 & 4) != 0 && (a5 & 1) == 0 )
        {
          *a25 = 1;
          goto LABEL_110;
        }
        if ( v51 )
          v37 = *((_QWORD *)v51 + 1);
        else
          v37 = 0LL;
LABEL_67:
        EfsData = SetEfsData(
                    (unsigned int)&v47,
                    a7,
                    a5,
                    a9,
                    a11,
                    v37,
                    a20,
                    (__int64)DeviceObject,
                    a24,
                    (__int64)a25,
                    (__int64)a26);
LABEL_68:
        EfspReleaseFsCtlData(&v47);
        if ( *a22 && !*a26 )
          *a22 = 0;
        goto LABEL_110;
      }
      if ( v33 != 2 )
      {
        if ( v33 != 3 )
        {
          if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
          {
            v30 = 1913LL;
LABEL_47:
            v29 = 3221225506LL;
            goto LABEL_109;
          }
          if ( v51 )
            v37 = *((_QWORD *)v51 + 1);
          else
            v37 = 0LL;
          goto LABEL_67;
        }
        goto LABEL_85;
      }
      if ( (a7 & 1) != 0 )
        goto LABEL_15;
      if ( (a6 & 2) == 0 )
      {
        v30 = 1792LL;
        goto LABEL_47;
      }
      if ( a5 )
      {
        v29 = 3221225488LL;
        v30 = 1807LL;
        goto LABEL_109;
      }
      EfsData = EfsDeleteEfsData(a9, a11);
LABEL_57:
      EfspReleaseFsCtlData(&v47);
      goto LABEL_110;
    }
    if ( a18 && *a18 )
    {
      EfsData = -1073741811;
      goto LABEL_110;
    }
    if ( (a7 & 1) != 0 )
      goto LABEL_15;
    if ( (a6 & 2) == 0
      && !(unsigned __int8)EfspOnlineEncryptionAccessCheck((_DWORD)SecurityDescriptor, v33, v32, v34, a16) )
    {
      v30 = 1877LL;
      goto LABEL_47;
    }
    LOBYTE(v34) = a16;
    EfsData = EfsModifyEfsState(v33, a9, a11, v34);
    goto LABEL_57;
  }
LABEL_110:
  EfspReleaseFsCtlData(&v47);
  if ( EfsData < 0 && v52 )
    EfspDevCryptoSetup(DeviceObject, 1);
  if ( *v28 && !*a26 )
    *v28 = 0;
  return (unsigned int)EfsData;
}
