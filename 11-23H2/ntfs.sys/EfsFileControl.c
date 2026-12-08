/*
 * XREFs of EfsFileControl
 * Callers:
 *     <none>
 * Callees:
 *     EfpsPerformAccessCheck
 *     EfsDeleteEfsData
 *     EfsModifyEfsState
 *     EfspCanOffloadCrypto
 *     EfspDevCryptoSetup
 *     EfspHasTCBPrivilege
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspOnlineEncryptionAccessCheck
 *     EfspReleaseFsCtlData
 *     EfspTraceLogAssert
 *     EfspValidateAndParseFsctl
 *     EfsReadEfsData
 *     EfsSetEncrypt
 *     memmove
 *     SetEfsData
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
        _LIST_ENTRY *a11,
        int a12,
        PDEVICE_OBJECT DeviceObject,
        int a14,
        int a15,
        char a16,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        const UNICODE_STRING *a18,
        char a19,
        char a20,
        int *a21,
        bool *a22,
        _BYTE *a23,
        int *a24,
        _BYTE *a25,
        int ***a26)
{
  PDEVICE_OBJECT v27; // rsi
  bool *v28; // r14
  int v29; // r9d
  int v30; // r8d
  int v31; // edi
  __int64 v32; // r8
  unsigned int v33; // r15d
  int v34; // r9d
  unsigned int v35; // r13d
  bool v36; // si
  _DRIVER_OBJECT *DriverObject; // rcx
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
    v30 = 1330;
    goto LABEL_108;
  }
  v28 = a22;
  if ( !a22 || !a24 )
  {
    goto LABEL_107;
  }
  *a22 = 0;
  if ( a16 )
  {
    *a23 = 0;
  }
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !EfspHasTCBPrivilege() )
  {
    v29 = -1073741790;
    v30 = 1351;
LABEL_109:
    v31 = v29;
    EfspTraceLogAssert((__int64)a1, 5, v30, v29);
    goto LABEL_110;
  }
  v31 = EfspValidateAndParseFsctl((__int64)v27, a2, &v42, (__int64)&v47);
  if ( v31 >= 0 )
  {
    v33 = DWORD1(v47);
    if ( v42 )
    {
      v51 = v27;
      LOBYTE(a1) = BYTE2(v27->ReferenceCount);
      *a22 = (char)a1;
    }
    v34 = DWORD2(v47);
    v35 = DWORD2(v47) & 0xF77FFFFF;
    if ( a8 == 590039 )
    {
      if ( (a7 & 1) != 0 )
      {
LABEL_15:
        v31 = -1073741662;
        goto LABEL_110;
      }
      if ( v33 )
      {
        if ( v33 != 1 && v33 != 4 )
        {
          v30 = 1424;
          goto LABEL_108;
        }
      }
      else if ( (_DWORD)v47 != (DWORD2(v47) & 0x777FFFFF) )
      {
        v30 = 1417;
LABEL_108:
        v29 = -1073741808;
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
        {
          v36 = !EfspIsCryptoOffloadTurnedOffByOverride();
        }
        v34 = DWORD2(v47);
      }
      else
      {
        v36 = v50;
      }
      *a22 = v36;
      if ( v36 )
      {
        v31 = EfspDevCryptoSetup(DeviceObject, 0);
        if ( v31 < 0 )
        {
          goto LABEL_110;
        }
        v52 = 1;
        v34 = DWORD2(v47);
      }
    }
    if ( v33 > 5 )
    {
      if ( v33 != 6 )
      {
        if ( v33 == 7 )
        {
          goto LABEL_110;
        }
        if ( v33 != 8 && v33 != 9 )
        {
          if ( v33 != 10 )
          {
            v29 = -1073741808;
            v30 = 1970;
            goto LABEL_109;
          }
LABEL_85:
          if ( a3 && *a4 >= 4u )
          {
            if ( (a5 & 2) != 0 )
            {
              v31 = EfsReadEfsData(a9, (__int64)a11, v33 == 10, (unsigned __int16 **)&Size[1], Size, &v45);
              EfspReleaseFsCtlData((__int64)&v47);
              switch ( v45 )
              {
                case 0x10000:
                  v31 = 0;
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
                    v31 = -1073741789;
                    v44 = -1073741789;
                  }
                  break;
                case 0x200:
                  v31 = -1073741167;
                  break;
                case 0x1000:
                  v29 = -1073741808;
                  v30 = 1769;
                  goto LABEL_109;
              }
            }
            else
            {
              v31 = -1073741808;
            }
          }
          else
          {
            v31 = -1073741811;
            v44 = -1073741811;
            EfspTraceLogAssert((__int64)a1, 5, 1679, -1073741811);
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
          if ( !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, 0, v32, v34, a16) )
          {
            v30 = 1624;
            goto LABEL_47;
          }
        }
        v31 = EfsSetEncrypt((__int64)&v47, a5, a9, a11, v38, a18, a23, a24, a26);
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
        {
          DriverObject = v51->DriverObject;
        }
        else
        {
          DriverObject = 0LL;
        }
LABEL_67:
        v31 = SetEfsData((__int64)&v47, a7, a5, a9, a11, DriverObject, a20, DeviceObject, a24, a25, (PVOID *)a26);
LABEL_68:
        EfspReleaseFsCtlData((__int64)&v47);
        if ( *a22 && !*a26 )
        {
          *a22 = 0;
        }
        goto LABEL_110;
      }
      if ( v33 != 2 )
      {
        if ( v33 != 3 )
        {
          if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
          {
            v30 = 1913;
LABEL_47:
            v29 = -1073741790;
            goto LABEL_109;
          }
          if ( v51 )
          {
            DriverObject = v51->DriverObject;
          }
          else
          {
            DriverObject = 0LL;
          }
          goto LABEL_67;
        }
        goto LABEL_85;
      }
      if ( (a7 & 1) != 0 )
      {
        goto LABEL_15;
      }
      if ( (a6 & 2) == 0 )
      {
        v30 = 1792;
        goto LABEL_47;
      }
      if ( a5 )
      {
        v29 = -1073741808;
        v30 = 1807;
        goto LABEL_109;
      }
      v31 = EfsDeleteEfsData(a9, a11);
LABEL_57:
      EfspReleaseFsCtlData((__int64)&v47);
      goto LABEL_110;
    }
    if ( a18 && a18->Length )
    {
      v31 = -1073741811;
      goto LABEL_110;
    }
    if ( (a7 & 1) != 0 )
    {
      goto LABEL_15;
    }
    if ( (a6 & 2) == 0 && !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, v33, v32, v34, a16) )
    {
      v30 = 1877;
      goto LABEL_47;
    }
    v31 = EfsModifyEfsState(v33, a9, a11, a16);
    goto LABEL_57;
  }
LABEL_110:
  EfspReleaseFsCtlData((__int64)&v47);
  if ( v31 < 0 && v52 )
  {
    EfspDevCryptoSetup(DeviceObject, 1);
  }
  if ( *v28 && !*a26 )
  {
    *v28 = 0;
  }
  return (unsigned int)v31;
}
