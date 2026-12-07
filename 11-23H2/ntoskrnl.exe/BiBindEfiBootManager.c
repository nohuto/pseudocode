/*
 * XREFs of BiBindEfiBootManager
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiLogMessage
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiTranslateBootEntryId
 *     BiTranslateBootOrder
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiBindEfiBootManager(HANDLE BcdStoreHandle, __int64 **a2)
{
  void *v4; // r14
  int v5; // ebx
  PVOID Pool2; // rax
  BCD_FLAGS v7; // r8d
  int v8; // eax
  BCD_FLAGS v9; // r8d
  _DWORD *v10; // rsi
  int v11; // edx
  BCD_FLAGS v13; // r8d
  HANDLE BcdObjectHandle; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-48h] BYREF
  PVOID v16; // [rsp+40h] [rbp-40h] BYREF
  ULONG v17; // [rsp+48h] [rbp-38h] BYREF
  _BCD_OBJECT_DESCRIPTION Description; // [rsp+50h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-20h] BYREF
  __int128 v21; // [rsp+68h] [rbp-18h] BYREF

  v17 = 0;
  v15 = 0;
  Buffer = 0LL;
  v16 = 0LL;
  P = 0LL;
  BcdObjectHandle = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  if ( BcdOpenObject(BcdStoreHandle, &GUID_FIRMWARE_BOOTMGR, &BcdObjectHandle) >= 0 )
  {
    BcdDeleteObject(BcdObjectHandle);
    BcdObjectHandle = 0LL;
  }
  Description.Version = 1;
  Description.Type = 269484033;
  v5 = BcdCreateObject(BcdStoreHandle, &GUID_FIRMWARE_BOOTMGR, &Description, &BcdObjectHandle);
  if ( v5 >= 0 )
  {
    v5 = BiQueryBootEntryOrder((ULONG **)&v16, &v15);
    if ( v5 >= 0 )
    {
      if ( !v15 )
      {
        goto LABEL_9;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 16LL * v15, 'KDCB');
      v4 = Pool2;
      if ( Pool2 )
      {
        BiTranslateBootOrder(a2, (int *)v16, (__int64)Pool2, &v15);
        if ( !v15 || (v5 = BcdSetElementDataWithFlags(BcdObjectHandle, 0x24000001u, v7, v4, 16 * v15), v5 >= 0) )
        {
LABEL_9:
          v8 = BiQueryBootOptions((_BOOT_OPTIONS **)&P, &v17);
          v10 = P;
          v5 = v8;
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)P + 2) == -1
              || (Buffer = *((unsigned int *)P + 2),
                  v5 = BcdSetElementDataWithFlags(BcdObjectHandle, 0x25000004u, v9, &Buffer, 8u),
                  v5 >= 0) )
            {
              v11 = v10[4];
              if ( v11 == -2
                || (int)BiTranslateBootEntryId(a2, v11, (__int64)&v21) < 0
                || (v5 = BcdSetElementDataWithFlags(BcdObjectHandle, 0x24000002u, v13, &v21, 0x10u), v5 >= 0) )
              {
                v5 = 0;
              }
            }
          }
          if ( v10 )
          {
            ExFreePoolWithTag(v10, 'KDCB');
          }
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'KDCB');
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'KDCB');
    }
  }
  if ( !BcdObjectHandle )
  {
    if ( v5 >= 0 )
    {
      return (unsigned int)v5;
    }
LABEL_31:
    BiLogMessage(4LL, (__int64)L"BiBindEfiBootManager failed %x", (unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v5 < 0 )
  {
    BcdDeleteObject(BcdObjectHandle);
    goto LABEL_31;
  }
  BcdCloseObject(BcdObjectHandle);
  return (unsigned int)v5;
}
